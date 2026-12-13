#include <bits/stdc++.h>
#include <iostream>
#include <queue>
using namespace std;

// Model (assumed, check against the statement):
//  - Normal jump:  u -> v       if h[v] <= h[u]                          (cost 1)
//  - Bounce jump:  u -> v -> k  if h[v] <= h[u] and h[k] <= 2*h[u] - h[v]  (cost 1)
//  - Vertices and s are 1-indexed; print the min distance or -1.

void solve(){
    int n, m, s;
    cin >> n >> m >> s;
    s--;                                   // s is 1-indexed too
    vector<long long> h(n);                // long long: 2*h[u] can exceed INT_MAX
    for(auto &hi : h) cin >> hi;
    vector<vector<int>> adj(n);
    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        u--; v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    // Neighbors sorted by height: the valid k's for a bounce on v
    // are always a prefix of adj[v] (h[k] <= threshold).
    for(auto &l : adj)
        sort(l.begin(), l.end(), [&](int a, int b){ return h[a] < h[b]; });

    vector<int> dist(n, -1), ptr(n, 0);
    queue<int> q;
    dist[s] = 0;
    q.push(s);

    while(!q.empty()){
        int u = q.front(); q.pop();
        for(int v : adj[u]){
            if(h[v] > h[u]) continue;      // cannot jump upwards

            // Normal jump: only the FIRST time we reach v (BFS).
            if(dist[v] == -1){
                dist[v] = dist[u] + 1;
                q.push(v);
            }

            // Bounce on v: advance v's lazy pointer while the next
            // neighbor fits under the threshold 2*h[u] - h[v].
            // BFS pops u in distance order, so the first u that "opens"
            // a k gives it the min distance. ptr[v] never moves back,
            // so each edge is scanned only once in total.
            long long lim = 2 * h[u] - h[v];
            while(ptr[v] < (int)adj[v].size() && h[adj[v][ptr[v]]] <= lim){
                int k = adj[v][ptr[v]++];
                if(dist[k] == -1){
                    dist[k] = dist[u] + 1;
                    q.push(k);
                }
            }
        }
    }
    for(int i = 0; i < n; i++) cout << dist[i] << " \n"[i == n - 1];
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while(T--) solve();
    return 0;
}
