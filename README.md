# Codeforces

Competitive programming practice on [Codeforces](https://codeforces.com), with C++ solutions. Goal: reach Pupil, then Master.

## Layout

| Path | What's there |
|---|---|
| `code/` | Current contests, one folder per contest (e.g. `code/Div3-1140/`). Each problem is `X.cpp` with its sample input in `inputX.txt`. |
| `code/template.cpp` | Starting point for a new problem (multi-test `main`). |
| `algorithms/` | Inventory of techniques already used while solving problems. See [algorithms/README.md](algorithms/README.md). |
| `observations.md` | One line per problem I couldn't solve on my own: the key trick I missed. Reread before each contest. |
| `legacy/contests/` | Older contest solutions. |
| `legacy/training/` | Older practice problems, one folder per problem id. |
| `legacy/external_templates/` | Large template notebook (`functions.cpp`) plus small snippets (mod pow, combinatorics, factorization, Eulerian paths). |

## Build and run

```bash
cd code/Div3-1140
g++ -std=c++17 -O2 -Wall -o F F.cpp
./F < inputF.txt
```

On macOS, `bits/stdc++.h` may not pull in every header, so add `#include <iostream>`, `<queue>`, etc. explicitly if compilation fails.

## Workflow

1. Copy `code/template.cpp` into the contest folder as `X.cpp`.
2. Paste the samples into `inputX.txt` and run against them.
3. If I needed a hint, add a line to `observations.md`; if the problem taught a new technique, add it to `algorithms/`.

All code and notes are in English.
