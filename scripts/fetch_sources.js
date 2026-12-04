// Descarga el código fuente de todas tus soluciones aceptadas en Codeforces.
//
// Cómo usarlo:
//   1. Abre https://codeforces.com/submissions/Marceantasy CON SESIÓN INICIADA
//      (sin sesión no se ven los códigos de gym).
//   2. Abre la consola (F12 -> Console), pega este archivo completo y presiona Enter.
//   3. Espera (~1 hora). Muestra progreso en la consola. Es reanudable: si se
//      corta o cierras la pestaña, vuelve a pegarlo y continúa donde quedó
//      (el progreso se guarda en IndexedDB del navegador).
//   4. Al terminar descarga "cf_sources.json". Déjalo en cp-solutions/scripts/
//      y corre:  python3 scripts/build_repo.py scripts/cf_sources.json
//
// Solo hace GET a páginas de tus propios envíos, uno cada DELAY_MS, para no
// sobrecargar Codeforces. Para borrar el progreso: indexedDB.deleteDatabase("cf_sources_Marceantasy")

(async () => {
  const HANDLE = "Marceantasy";
  const DELAY_MS = 6000;          // pausa entre envíos
  const COOLDOWN_MS = 10 * 60e3;  // pausa cuando Codeforces responde 403 (límite de velocidad)
  const MAX_COOLDOWNS = 4;        // pausas seguidas sin éxito antes de rendirse
  const KEY = "cf_sources_" + HANDLE;
  const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
  const req = (r) => new Promise((ok, ko) => { r.onsuccess = () => ok(r.result); r.onerror = () => ko(r.error); });
  const open = indexedDB.open(KEY, 1);
  open.onupgradeneeded = () => open.result.createObjectStore("subs");
  const db = await req(open);
  const tx = (mode) => db.transaction("subs", mode).objectStore("subs");

  const res = await fetch(`/api/user.status?handle=${HANDLE}`).then((r) => r.json());
  if (res.status !== "OK") throw new Error("API error: " + res.comment);

  // Último envío aceptado por problema (la API viene del más nuevo al más viejo).
  const latest = new Map();
  for (const s of res.result) {
    if (s.verdict !== "OK" || !s.problem.contestId) continue;
    const k = `${s.problem.contestId}/${s.problem.index}`;
    if (!latest.has(k)) latest.set(k, s);
  }

  const done = new Set(await req(tx("readonly").getAllKeys()));
  const todo = [...latest.entries()].filter(([k]) => !done.has(k));
  console.log(`Problemas aceptados: ${latest.size}. Ya descargados: ${latest.size - todo.length}. Pendientes: ${todo.length}`);

  // Codeforces responde 403 si se pide la página del envío con fetch, así que se usa el
  // endpoint que usa el propio sitio para el popup "ver código" (POST /data/submitSource).
  const csrf = document.querySelector('meta[name="X-Csrf-Token"]')?.content
    || document.querySelector("input[name=csrf_token]")?.value;
  if (!csrf) throw new Error("No encontré el token CSRF: corre el script en una página de codeforces.com con sesión iniciada (p. ej. /submissions/" + HANDLE + ")");

  async function getSource(s) {
    const body = new URLSearchParams({ submissionId: String(s.id), csrf_token: csrf });
    const r = await fetch("/data/submitSource", {
      method: "POST",
      credentials: "include",
      headers: { "Content-Type": "application/x-www-form-urlencoded; charset=UTF-8", "X-Csrf-Token": csrf },
      body,
    });
    if (!r.ok) return { status: r.status, source: null };
    const j = await r.json().catch(() => null);
    return { status: r.status, source: j && typeof j.source === "string" ? j.source : null };
  }

  let i = 0, fails = 0, cooldowns = 0, stop = false;
  for (const [k, s] of todo) {
    i++;
    const cid = s.problem.contestId;
    const gym = cid >= 100000;
    const url = `/${gym ? "gym" : "contest"}/${cid}/submission/${s.id}`;
    let source = null;
    while (source === null) {
      let res;
      try { res = await getSource(s); } catch (e) { res = { status: 0, source: null }; }
      source = res.source;
      if (source !== null) { cooldowns = 0; break; }
      if (res.status === 403 || res.status === 429 || res.status === 0) {
        if (++cooldowns > MAX_COOLDOWNS) { stop = true; break; }
        console.warn(`[${i}/${todo.length}] Codeforces respondió ${res.status}: espero ${COOLDOWN_MS / 60e3} min (pausa ${cooldowns}/${MAX_COOLDOWNS})...`);
        await sleep(COOLDOWN_MS);
      } else break; // otro error: saltar este envío
    }
    if (stop) {
      console.error("Sigue bloqueado después de varias pausas: me detengo. Vuelve a pegar el script más tarde (continúa donde quedó).");
      break;
    }
    if (source === null) {
      fails++;
      console.warn(`[${i}/${todo.length}] FALLÓ ${k} (${url})`);
    } else {
      await req(tx("readwrite").put({
        submissionId: s.id,
        contestId: cid,
        index: s.problem.index,
        name: s.problem.name,
        rating: s.problem.rating ?? null,
        tags: s.problem.tags || [],
        language: s.programmingLanguage,
        time: s.creationTimeSeconds,
        gym,
        source,
      }, k));
      if (i % 20 === 0) console.log(`[${i}/${todo.length}] ok (${k})`);
    }
    await sleep(DELAY_MS);
  }

  const all = await req(tx("readonly").getAll());
  console.log(`Listo. Guardados: ${all.length}. Fallidos en esta corrida: ${fails} (vuelve a pegar el script para reintentarlos).`);
  const blob = new Blob([JSON.stringify(all, null, 1)], { type: "application/json" });
  const a = document.createElement("a");
  a.href = URL.createObjectURL(blob);
  a.download = "cf_sources.json";
  a.click();
})();
