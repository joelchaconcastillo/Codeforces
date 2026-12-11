#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n, k;
	cin>>n>>k;
	multiset<int>S,T;
	for(int i = 0  ;i  < n; i++){
		int x;cin>>x;
		x = min(x%k, (k-x%k)%k);
		S.insert(x);
	}
	for(int i = 0  ;i  < n; i++){
		int x;cin>>x;
		x = min(x%k, (k-x%k)%k);
		T.insert(x);
	}
	if(S==T)cout << "YES\n";
	else cout << "NO\n";
}
int main(){
  int T;
  cin>>T;
  while(T--){
	  solve(); 
  }
  return 0;
}
/*
 
        |x-k|
    |x-k|
    a = x%k
    |a-k|

 
 * */
