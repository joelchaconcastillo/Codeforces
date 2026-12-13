# Observations notebook

One line per problem I could not solve on my own: the key trick I missed. Reread before every contest.

| Problem | Key observation |
|---|---|
| 2295 E | Divisibility among numbers of the form 2^x·3^y is an order on an (x, y) grid: 2D DP, `dp = cnt + max(down, left)`. |
| 2295 E (TLE) | Check the sum of n over test cases before allocating memory: fixed per-case work is multiplied by t. |
| 2295 F | BFS with implicit edges (bounce u→v→k): sort neighbors by height and keep a per-node pointer that only moves forward; the first distance BFS assigns is already the minimum. |
