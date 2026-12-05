#!/usr/bin/env python3
"""Genera la estructura del repo a partir de cf_sources.json (salida de fetch_sources.js).

Uso:  python3 scripts/build_repo.py scripts/cf_sources.json [--out .]

Estructura generada:
  codeforces/contests/<contestId>/<index>.cpp   + README.md (tabla con links)
  codeforces/gym/<gymId>/<index>.cpp            + README.md
  codeforces/README.md                          (índice completo)
  README.md                                     (resumen + estadísticas)

Es idempotente: borra y regenera codeforces/ cada vez.
"""
import argparse
import collections
import datetime as dt
import json
import pathlib
import shutil
import urllib.request

HANDLE = "Marceantasy"
API = "https://codeforces.com/api/"


def ext_for(lang: str) -> str:
    l = lang.lower()
    if "py" in l:
        return ".py"
    if "java" in l:
        return ".java"
    if "rust" in l:
        return ".rs"
    if l.startswith("gnu c11") or l == "c":
        return ".c"
    return ".cpp"


LANG_NAMES = {".cpp": "C++", ".py": "Python", ".java": "Java", ".rs": "Rust", ".c": "C"}


def comment(ext: str) -> str:
    return "#" if ext == ".py" else "//"


def contest_names(cache: pathlib.Path) -> dict[int, str]:
    if cache.exists():
        data = json.loads(cache.read_text())
    else:
        data = {}
        for gym in ("false", "true"):
            with urllib.request.urlopen(f"{API}contest.list?gym={gym}", timeout=60) as r:
                for c in json.load(r)["result"]:
                    data[str(c["id"])] = c["name"]
        cache.write_text(json.dumps(data))
    return {int(k): v for k, v in data.items()}


def problem_url(s) -> str:
    kind = "gym" if s["gym"] else "contest"
    return f"https://codeforces.com/{kind}/{s['contestId']}/problem/{s['index']}"


def submission_url(s) -> str:
    kind = "gym" if s["gym"] else "contest"
    return f"https://codeforces.com/{kind}/{s['contestId']}/submission/{s['submissionId']}"


def idx_key(index: str):
    return (len(index.rstrip("0123456789")), index)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("sources")
    ap.add_argument("--out", default=".")
    args = ap.parse_args()

    out = pathlib.Path(args.out).resolve()
    subs = json.loads(pathlib.Path(args.sources).read_text(encoding="utf-8"))
    names = contest_names(pathlib.Path(__file__).with_name(".contest_names.json"))

    root = out / "codeforces"
    if root.exists():
        shutil.rmtree(root)

    by_contest = collections.defaultdict(list)
    for s in subs:
        by_contest[(s["gym"], s["contestId"])].append(s)

    index_rows = []
    for (gym, cid), items in sorted(by_contest.items()):
        d = root / ("gym" if gym else "contests") / str(cid)
        d.mkdir(parents=True, exist_ok=True)
        items.sort(key=lambda s: idx_key(s["index"]))
        cname = names.get(cid, f"{'Gym' if gym else 'Contest'} {cid}")
        lines = [
            f"# {cname}",
            "",
            "| Problema | Nombre | Rating | Tags | Solución |",
            "| --- | --- | --- | --- | --- |",
        ]
        for s in items:
            ext = ext_for(s["language"])
            fname = s["index"].lower() + ext
            c = comment(ext)
            header = (
                f"{c} {s['contestId']}{s['index']} - {s['name']}\n"
                f"{c} {problem_url(s)}\n"
                f"{c} Accepted: {submission_url(s)}\n\n"
            )
            src = s["source"].replace("\r\n", "\n")
            (d / fname).write_text(header + src.rstrip() + "\n", encoding="utf-8")
            rating = s["rating"] or "-"
            tags = ", ".join(s["tags"]) or "-"
            lines.append(
                f"| [{s['index']}]({problem_url(s)}) | {s['name']} | {rating} | {tags} | [{fname}]({fname}) |"
            )
            rel = d.relative_to(root).as_posix()
            index_rows.append((gym, cid, s, f"{rel}/{fname}", cname))
        (d / "README.md").write_text("\n".join(lines) + "\n", encoding="utf-8")

    # Índice completo
    idx = ["# Índice de soluciones", "", "| Problema | Nombre | Rating | Concurso | Solución |", "| --- | --- | --- | --- | --- |"]
    for gym, cid, s, rel, cname in index_rows:
        idx.append(
            f"| [{cid}{s['index']}]({problem_url(s)}) | {s['name']} | {s['rating'] or '-'} | {cname} | [{rel}]({rel}) |"
        )
    (root / "README.md").write_text("\n".join(idx) + "\n", encoding="utf-8")

    # README principal
    n = len(subs)
    n_gym = sum(s["gym"] for s in subs)
    ratings = collections.Counter()
    for s in subs:
        if s["rating"]:
            ratings[(s["rating"] // 100) * 100] += 1
    tags = collections.Counter(t for s in subs for t in s["tags"])
    langs = collections.Counter(LANG_NAMES[ext_for(s["language"])] for s in subs)
    hard = sorted((s for s in subs if s["rating"]), key=lambda s: -s["rating"])[:15]

    md = [
        "# Competitive Programming Solutions",
        "",
        f"Soluciones aceptadas de [{HANDLE}](https://codeforces.com/profile/{HANDLE}) en Codeforces "
        "(Master, rating máximo 2164). Cada archivo incluye el link al problema y al envío aceptado.",
        "",
        "## Estructura",
        "",
        "```",
        "codeforces/",
        "├── contests/<contestId>/<problema>.cpp   # contests oficiales",
        "├── gym/<gymId>/<problema>.cpp            # gym (regionales ICPC, entrenamientos)",
        "└── README.md                             # índice completo con links",
        "```",
        "",
        "Cada carpeta de concurso tiene un `README.md` con la tabla de problemas, rating, tags y link.",
        "",
        "## Estadísticas",
        "",
        f"- **{n}** problemas resueltos ({n - n_gym} de contests oficiales, {n_gym} de gym)",
        f"- **{len(by_contest)}** contests",
        "",
        "| Rating | Problemas |",
        "| --- | --- |",
    ]
    md += [f"| {r} | {ratings[r]} |" for r in sorted(ratings, reverse=True)]
    md += ["", "### Lenguajes", "", "| Lenguaje | Problemas |", "| --- | --- |"]
    md += [f"| {l} | {c} |" for l, c in langs.most_common()]
    md += ["", "### Tags más frecuentes", "", "| Tag | Problemas |", "| --- | --- |"]
    md += [f"| {t} | {c} |" for t, c in tags.most_common(15)]
    md += ["", "### Problemas de mayor rating", "", "| Problema | Nombre | Rating | Solución |", "| --- | --- | --- | --- |"]
    paths = {id(s): rel for _, _, s, rel, _ in index_rows}
    md += [
        f"| [{s['contestId']}{s['index']}]({problem_url(s)}) | {s['name']} | {s['rating']} | [código](codeforces/{paths[id(s)]}) |"
        for s in hard
    ]
    md += [
        "",
        "## Regenerar",
        "",
        "1. `scripts/fetch_sources.js`: pegar en la consola del navegador en codeforces.com (con sesión iniciada).",
        "2. `python3 scripts/build_repo.py scripts/cf_sources.json`",
        "",
        f"_Última actualización: {dt.date.today().isoformat()}_",
        "",
    ]
    (out / "README.md").write_text("\n".join(md), encoding="utf-8")
    print(f"OK: {n} soluciones en {len(by_contest)} concursos -> {root}")


if __name__ == "__main__":
    main()
