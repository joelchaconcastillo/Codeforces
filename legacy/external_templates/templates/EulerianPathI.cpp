#include <bits/stdc++.h>
using namespace std;

vector<vector<int> > adj;
vector<int> path;

void euler(int start){
   stack<int> st;
   st.push(start);
   while(!st.empty()){
	   int v = st.top();
	   if(!adj[v].empty()){
		   int u = adj[v].back();
		   adj[v].pop_back();
		   auto it = find(adj[u].begin(), adj[u].end(), v);
		   if( it != adj[u].end()) adj[u].erase(it);
		   st.push(u);
	   }else{
		   path.push_back(v);
		   st.pop();
	   }
   }
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	adj.assign(n, {});
	vector<int> deg(n, 0);
	for(int i = 0 ; i < m; i++){
		int u, v;
		cin >> u >> v;
		--u, --v;
		adj[u].push_back(v);
		adj[v].push_back(u);
		deg[u]++; deg[v]++;
	}
	int odd = count_if(deg.begin(), deg.end(), [](int x){
			return x%2==1;});
	if( odd != 0 && odd != 2){
		cout << "No Eulerian Path\n";
		return 0;
	}
	int start = 0;
	for(int i = 0 ;i  < n; i++){//find the starting point; the odd deg one!
		if(deg[i] ==1) start = i;
	}
	euler(start);
	reverse(path.begin(), path.end());
	if((int) path.size() != m+1)
		cout << "Graph is not connected\n";
	else{
		cout << "Eulerian Path: ";
		for(auto v:path)cout << v+1<<" ";
		cout <<endl;
	}
	return 0;
}
