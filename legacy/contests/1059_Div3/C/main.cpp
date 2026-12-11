#include <bits/stdc++.h>
using namespace std;
int hb(long long x) {
    return 63 - __builtin_clzll(x);
}
void solve(){
	long long a, b;
	cin>>a>>b;
	if(hb(b)>hb(a)){
		cout << -1 << endl;
		return;
	}
	if(__builtin_clz(a) > __builtin_clzl(b)){
		cout << -1 <<endl;
		return;
	}
	if(a==b){
		cout << 0 <<endl;
		return;
	}
	vector<int> res;
	for(int i = 0 ;i  < 31; i++){
		int mask = (1<<i);
		if(mask<=a && (a&mask)==0){
			a+=mask;
			res.push_back(mask);
		}
	}
	for(int i = 0 ;i  < 31; i++){
		int mask = (1<<i);
		if(mask<=a && (b&mask)==0){
			res.push_back(mask);
		}
	}
	cout << res.size() <<endl;
	for(auto i:res)cout << i << " ";
	cout <<endl;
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
