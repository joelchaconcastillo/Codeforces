#include <bits/stdc++.h>
using namespace std;
void solve(){
	int n; cin >> n;
	string st; cin >> st;
	string res="";
	int cont=0;
	for(int i = 0 ;i < n; i++){
		if(st[i]=='0'){
			res += to_string(i+1)+" ";
			cont++;
		}
	}
	if(!res.empty())res.pop_back();
	cout << cont<<endl;
	cout <<res<<endl;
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
