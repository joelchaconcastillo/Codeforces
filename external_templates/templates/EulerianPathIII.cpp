#include <bits/stdc++.h>
using namespace std;

// -----------------------------------------------------------
// Eulerian path / circuit finder for undirected graphs
// Returns the list of edge indices in Eulerian traversal order
// -----------------------------------------------------------
vector<int> eulerian_path(int n, const vector<pair<int,int>>& edges, int start = -1) {
    int m = edges.size();
    vector<vector<int>> adj(n);
    vector<int> eu(m), ev(m);
    vector<char> used(m, 0);

    // Build adjacency and edge endpoint lists
    for (int i = 0; i < m; i++) {
        auto [u, v] = edges[i];
        eu[i] = u;
        ev[i] = v;
        adj[u].push_back(i);
        adj[v].push_back(i);
    }

    // Choose starting node
    if (start == -1) {
        start = 0;
        // Prefer a vertex with odd degree (Eulerian path)
        for (int i = 0; i < n; i++)
            if (adj[i].size() % 2 == 1) { start = i; break; }
        // Skip isolated vertices
        while (start < n && adj[start].empty()) start++;
        if (start == n) return {}; // no edges
    }

    vector<int> it(n, 0), stV, stE, res;
    stV.push_back(start);

    // Hierholzer's algorithm (iterative)
    while (!stV.empty()) {
        int v = stV.back();
        // Skip used edges
        while (it[v] < adj[v].size() && used[adj[v][it[v]]]) it[v]++;
        if (it[v] == adj[v].size()) {
            // Backtrack
            stV.pop_back();
            if (!stE.empty()) {
                res.push_back(stE.back());
                stE.pop_back();
            }
        } else {
            int ei = adj[v][it[v]++];
            if (used[ei]) continue;
            used[ei] = 1;
            int to = eu[ei] ^ ev[ei] ^ v; // XOR trick for other endpoint
            stV.push_back(to);
            stE.push_back(ei);
        }
    }

    reverse(res.begin(), res.end()); // edges in traversal order
    return res;
}

// -----------------------------------------------------------
// Example usage
// -----------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Example graph (undirected)
    // 0 -- 1
    // |  / |
    // 2 -- 3
    int n = 4;
    vector<pair<int,int>> edges = {
        {0,1}, {1,2}, {2,0}, {1,3}, {3,0}
    };

    auto path = eulerian_path(n, edges);

    if (path.empty()) {
        cout << "No Eulerian path or circuit exists.\n";
        return 0;
    }

    cout << "Eulerian traversal (edge indices): ";
    for (int id : path) cout << id << " ";
    cout << "\n";

    cout << "Edges visited in order:\n";
    int cur = edges[path[0]].first;
    for (int id : path) {
        int u = edges[id].first, v = edges[id].second;
        int next = (cur == u ? v : u);
        cout << cur << " -> " << next << "\n";
        cur = next;
    }

    return 0;
}

