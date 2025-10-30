#include <bits/stdc++.h>
using namespace std;

vector<int> depths, parents, children_sizes;
vector<vector<int> > adjList;
void dfs(int current, int parent){
	if(parent!=-1)depths[current] = depths[parent]+1;
	parents[current] = parent;
	for(auto _next:adjList[current]){
		if(_next==parent)continue;
		children_sizes[current]++;
		dfs(_next, current);
	}
}
void solve(){
    int n;cin>>n;
    adjList.assign(n, vector<int> {});
    depths.assign(n, 0);
    parents.assign(n, -1);
    children_sizes.assign(n, 0);
    for(int i = 0 ; i <n-1; i++){
	    int u, v;
	    cin >> u >> v;
	    u--;v--;
	    adjList[u].push_back(v);
	    adjList[v].push_back(u);
    }
    dfs(n-1, -1);
    vector<vector<int> > leaves(2);
    for(int i = 0; i < n; i++){
	    if(children_sizes[i]!=0) continue;
	    leaves[depths[i]%2].push_back(i);
    }
    vector<tuple<int, int>> ans;

    int current_cat_color = depths[0]%2;
    for(int i = 0 ; i < n-1; i++){
      if(leaves[current_cat_color ^ 1].empty()){
	      ans.push_back({1,-1});
	      current_cat_color ^=1;
      }
      int nxt = leaves[current_cat_color^1].back();
      leaves[current_cat_color^1].pop_back();
      ans.push_back({2, nxt});
      int p = parents[nxt];
      if(p!=-1 && --children_sizes[p] ==0)leaves[depths[p]%2].push_back(p);
      ans.push_back({1,-1});
      current_cat_color ^=1;
    }
    cout << ans.size() << endl;
    for(auto [x,y]:ans){
	    if(x==1)cout << 1<<endl;
	    else cout << 2<<" "<<y+1<<endl;
    }

}
int main(){
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
  int t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}
