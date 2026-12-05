# Competitive Programming Solutions

Soluciones aceptadas de [Marceantasy](https://codeforces.com/profile/Marceantasy) en Codeforces (Master, rating máximo 2164). Cada archivo incluye el link al problema y al envío aceptado.

## Estructura

```
codeforces/
├── contests/<contestId>/<problema>.cpp   # contests oficiales
├── gym/<gymId>/<problema>.cpp            # gym (regionales ICPC, entrenamientos)
└── README.md                             # índice completo con links
```

Cada carpeta de concurso tiene un `README.md` con la tabla de problemas, rating, tags y link.

## Estadísticas

- **1199** problemas resueltos (819 de contests oficiales, 380 de gym)
- **546** contests

| Rating | Problemas |
| --- | --- |
| 3100 | 1 |
| 3000 | 1 |
| 2800 | 3 |
| 2700 | 2 |
| 2600 | 2 |
| 2500 | 4 |
| 2400 | 10 |
| 2300 | 20 |
| 2200 | 24 |
| 2100 | 33 |
| 2000 | 62 |
| 1900 | 18 |
| 1800 | 34 |
| 1700 | 25 |
| 1600 | 23 |
| 1500 | 36 |
| 1400 | 40 |
| 1300 | 43 |
| 1200 | 60 |
| 1100 | 53 |
| 1000 | 45 |
| 900 | 44 |
| 800 | 222 |

### Lenguajes

| Lenguaje | Problemas |
| --- | --- |
| C++ | 1192 |
| Python | 7 |

### Tags más frecuentes

| Tag | Problemas |
| --- | --- |
| greedy | 315 |
| math | 314 |
| implementation | 221 |
| dp | 179 |
| constructive algorithms | 154 |
| brute force | 141 |
| data structures | 104 |
| sortings | 102 |
| binary search | 87 |
| strings | 82 |
| dfs and similar | 72 |
| number theory | 67 |
| graphs | 61 |
| trees | 50 |
| two pointers | 49 |

### Problemas de mayor rating

| Problema | Nombre | Rating | Solución |
| --- | --- | --- | --- |
| [587D](https://codeforces.com/contest/587/problem/D) | Duff in Mafia | 3100 | [código](codeforces/contests/587/d.cpp) |
| [375E](https://codeforces.com/contest/375/problem/E) | Red and Black Tree | 3000 | [código](codeforces/contests/375/e.cpp) |
| [10D](https://codeforces.com/contest/10/problem/D) | LCIS | 2800 | [código](codeforces/contests/10/d.cpp) |
| [240E](https://codeforces.com/contest/240/problem/E) | Road Repairs | 2800 | [código](codeforces/contests/240/e.cpp) |
| [794E](https://codeforces.com/contest/794/problem/E) | Choosing Carrot | 2800 | [código](codeforces/contests/794/e.cpp) |
| [2073C](https://codeforces.com/contest/2073/problem/C) | Cactus Connectivity | 2700 | [código](codeforces/contests/2073/c.cpp) |
| [2228F](https://codeforces.com/contest/2228/problem/F) | Momoyo and the Network | 2700 | [código](codeforces/contests/2228/f.cpp) |
| [375C](https://codeforces.com/contest/375/problem/C) | Circling Round Treasures | 2600 | [código](codeforces/contests/375/c.cpp) |
| [917D](https://codeforces.com/contest/917/problem/D) | Stranger Trees | 2600 | [código](codeforces/contests/917/d.py) |
| [1776C](https://codeforces.com/contest/1776/problem/C) | Library game | 2500 | [código](codeforces/contests/1776/c.cpp) |
| [1776J](https://codeforces.com/contest/1776/problem/J) | Italian Data Centers | 2500 | [código](codeforces/contests/1776/j.cpp) |
| [449C](https://codeforces.com/contest/449/problem/C) | Jzzhu and Apples | 2500 | [código](codeforces/contests/449/c.cpp) |
| [468C](https://codeforces.com/contest/468/problem/C) | Hack it! | 2500 | [código](codeforces/contests/468/c.cpp) |
| [1000F](https://codeforces.com/contest/1000/problem/F) | One Occurrence | 2400 | [código](codeforces/contests/1000/f.cpp) |
| [1083E](https://codeforces.com/contest/1083/problem/E) | The Fair Nut and Rectangles | 2400 | [código](codeforces/contests/1083/e.cpp) |

## Regenerar

1. `scripts/fetch_sources.js`: pegar en la consola del navegador en codeforces.com (con sesión iniciada).
2. `python3 scripts/build_repo.py scripts/cf_sources.json`

_Última actualización: 2026-12-05_
