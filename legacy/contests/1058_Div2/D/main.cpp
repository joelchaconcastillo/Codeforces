#include <bits/stdc++.h>
using namespace std;
int query(vector<int> &s){
	cout << "? "<<s.size() << " ";
	for(auto i:s) cout << i << " ";
	cout <<endl;
	int x;cin>>x;
	return x;
}
void solve(){
  int n; cin>>n;
  int m = 2*n;
  vector<int> res(m+1), s, t;
  for(int i = 1; i <= m; i++){
       s.push_back(i);
       int j = query(s);
       if(j){
	       res[i]=j;
	       s.pop_back();
	       t.push_back(i);
       }
  }
  for(int i = 1; i <=m; i++){
	  if(res[i])continue;
	  t.push_back(i);
	  res[i] = query(t);
	  t.pop_back();
  }
  cout << "! ";
  for(int i = 1; i <=m; i++){
	  cout << res[i]<<" \n"[i==m];
  }

}
int main(){
  int t;
  cin>> t;
  while(t--){
	  solve();
  }
  return 0;
}
