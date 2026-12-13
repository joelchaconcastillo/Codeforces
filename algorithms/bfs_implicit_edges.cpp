// BFS with implicit edges + lazy pointer
// Source: 2295 F (Div3-1140).
// When to use: BFS where, from u, one step reaches "every neighbor k of v with
//   value <= threshold" (threshold depends on u and v). Enumerating them every
//   time is O(n * m); instead:
//   1. Sort each adjacency list by value (here, height).
//   2. Keep ptr[v]: how far adj[v] has been scanned. It only moves forward.
//   3. In BFS the first distance a node gets is already the minimum, so the
//      k's that ptr[v] already passed never need to be checked again.
// Complexity: O((n + m) log m) for sorting; the BFS itself is O(n + m).
#include <bits/stdc++.h>
#include <queue>
using namespace std;

// Moves: u -> v if h[v] <= h[u];  u -> v -> k if also h[k] <= 2*h[u] - h[v].
// adj is 0-indexed. Returns dist (-1 if unreachable).
vector<int> bfsBounce(int s, const vector<long long>& h, vector<vector<int>> adj) {
    int n = adj.size();
    for (auto& l : adj)
        sort(l.begin(), l.end(), [&](int a, int b) { return h[a] < h[b]; });

    vector<int> dist(n, -1), ptr(n, 0);
    queue<int> q;
    dist[s] = 0;
    q.push(s);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) {
            if (h[v] > h[u]) continue;
            if (dist[v] == -1) { dist[v] = dist[u] + 1; q.push(v); }
            long long lim = 2 * h[u] - h[v];
            while (ptr[v] < (int)adj[v].size() && h[adj[v][ptr[v]]] <= lim) {
                int k = adj[v][ptr[v]++];
                if (dist[k] == -1) { dist[k] = dist[u] + 1; q.push(k); }
            }
        }
    }
    return dist;
}
