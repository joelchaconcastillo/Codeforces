#include <bits/stdc++.h>
#include <iostream>
#include <queue>
using namespace std;

// Modelo (supuesto, confirmar con el enunciado):
//  - Salto normal:      u -> v   si h[v] <= h[u]                       (cuesta 1)
//  - Salto con rebote:  u -> v -> k  si h[v] <= h[u] y h[k] <= 2*h[u] - h[v]  (cuesta 1)
//  - Vertices y s vienen 1-indexados; se imprime la distancia minima o -1.

void solve(){
    int n, m, s;
    cin >> n >> m >> s;
    s--;                                   // s tambien es 1-indexado
    vector<long long> h(n);                // long long: 2*h[u] puede pasar de INT_MAX
    for(auto &hi : h) cin >> hi;
    vector<vector<int>> adj(n);
    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        u--; v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    // Vecinos ordenados por altura: los k validos para un rebote en v
    // son siempre un prefijo de adj[v] (h[k] <= umbral).
    for(auto &l : adj)
        sort(l.begin(), l.end(), [&](int a, int b){ return h[a] < h[b]; });

    vector<int> dist(n, -1), ptr(n, 0);
    queue<int> q;
    dist[s] = 0;
    q.push(s);

    while(!q.empty()){
        int u = q.front(); q.pop();
        for(int v : adj[u]){
            if(h[v] > h[u]) continue;      // no se puede saltar hacia arriba

            // Salto normal: solo la PRIMERA vez que llegamos a v (BFS).
            if(dist[v] == -1){
                dist[v] = dist[u] + 1;
                q.push(v);
            }

            // Rebote en v: avanzamos el puntero perezoso de v mientras
            // el siguiente vecino quepa bajo el umbral 2*h[u] - h[v].
            // Como el BFS saca los u en orden de distancia, el primer u que
            // "abre" a un k le da la distancia minima. ptr[v] nunca retrocede,
            // asi cada arista se recorre una sola vez en total.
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
