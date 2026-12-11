#include <bits/stdc++.h>
using namespace std;
void solve(){
	int n; cin >> n;
	vector<long long> a(n);
	for(auto &i:a)cin >> i;
	long long res = 0;
	for(int i = 0 ;i < n; i++){
		res = max(res, a[i]);
	}
	cout << res<<endl;
}
int main(){
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
  int t; cin >> t;
  while(t--){
	 solve();
  }
  return 0;
}
