#include <bits/stdc++.h>
using namespace std;
void solve(){
  int n, k;
  cin >> n >> k;
  vector<int> a(n), cnt(n+1, 0);
  for(auto &i:a){
	  cin >> i;
	  cnt[i]++;
  }
  int x = -1;
  for(int i = 1; i <=n; i++){
	  if(cnt[i] ==0){
		  x = i;
		  break;
	  }
  }
  if(x==-1){
	  for(int i = 0 ; i < k; i++){
		  cout << a[n-3+(i%3)]<<" ";
		  cout <<endl;
	  }
  }else{
	  int y  = -1;
	  for(int i = 1; i <=n; i++){
		  if( i!=x && i != a[n-1]){
			  y = i;
			  break;
		  }
	  }
	  vector<int> v = {x, y, a[n-1]};
	  for(int i = 0 ; i < k; i++){
		  cout << v[i%3]<<" ";
	  }
	  cout <<endl;
  }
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

//  1 3 3 4 | 2
// 
//
//
// Case 1: x is not in array
//
// Case 2: x is in the array, then append the 
//
//
//
//  1 2 3 4 5 6 a b c
//      i
//            j
