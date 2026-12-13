# Algorithm inventory

Only techniques we have already used while solving problems. Add a new one each time a problem teaches us something.

| File | Technique | When to use | Complexity | Source |
|---|---|---|---|---|
| [grid_dp_max_path.cpp](grid_dp_max_path.cpp) | 2D DP, max(up, left) | Longest chain with an order on two coordinates (x, y) | O(X·Y) | 2295 E |
| [bfs_implicit_edges.cpp](bfs_implicit_edges.cpp) | BFS + sorted neighbors + lazy pointer | BFS where one step reaches "all neighbors under a threshold" | O((n + m) log m) | 2295 F |

Older code (not reviewed yet): `legacy/external_templates/` (mod_pow, modular inverse, combinatorics, factorization, Eulerian paths) and `legacy/usefullCode/treepolicy.cpp`.
