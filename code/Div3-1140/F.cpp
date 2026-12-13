#include <bits/stdc++.h>
#include <iostream>

using namespace std;
void solve(){
    int n, m, s;
    cin>>n>>m>>s;
    s--;
    vector<long long> h(n);
    for(auto &hi:h)cin>>hi;
    vector<vector<int> > adjList(n);
    for(int i = 0 ; i < m; i++){
      int u, v;
      cin>>u>>v;
      u--; v--;
      adjList[u].push_back(v);
      adjList[v].push_back(u);
    }
    for(auto &list:adjList){
      sort(list.begin(), list.end(), [&](int u, int v){
         return h[u] < h[v];
      });
    }
    queue<int> q;
    vector<int> dist(n, -1), ptr(n, 0);
    dist[s]=0; q.push(s);   
    while(!q.empty()){
      auto u = q.front(); q.pop();
      for(auto v:adjList[u]){
         if(h[v] > h[u])continue;
         if(dist[v]==-1){
            dist[v] = dist[u]+1;
            q.push(v);
         }
         long long lim = 2*h[u]-h[v];
         while(ptr[v] < (int)adjList[v].size() && h[adjList[v][ptr[v]]] <= lim){
            int k = adjList[v][ptr[v]++];
            if(dist[k]==-1){
               dist[k] = dist[u]+1;
               q.push(k);
            }
         }
      }
    }
    for(auto d:dist) cout << d << " ";
    cout <<endl;
}
int main(){
   int T;
   cin >> T;
   while(T--){
      solve();
   }
   return 0;
}
