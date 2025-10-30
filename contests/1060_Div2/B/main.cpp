#include <bits/stdc++.h>
using namespace std;
void solve(){
  int n;cin>>n;
  vector<int> a(n);
  for(auto &i:a)cin >> i;
  int res = 0, maxv = INT_MIN;
  for(int i = 0; i <n; i++){
	  maxv = max(a[i], maxv);
	  if(i%2==1)a[i] = maxv;
  }
  for(int i = 0 ;i  <n ;i++){
	  if(i%2==1)continue;
	  int minv = INT_MAX;
	  if(i>0) minv = min(minv, a[i-1]);
	  if(i+1<n) minv = min(minv, a[i+1]);
	  res += max(0, a[i]-minv+1);
  }
  cout << res <<endl;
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
