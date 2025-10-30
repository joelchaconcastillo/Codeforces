#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n, q;
   cin >> n >> q;
   string S;
   cin>>S;
   vector<long long> a(q);
   for(auto &i:a)cin >>i;
   if(S.find('B') == string::npos){
	   for(auto q:a) cout << q <<endl;

	   return;
   }
   for(auto i:a){
	int current = i;
	int times=0;
	int idx = 0;
	while(current){
		idx %=S.size();
		if(S[idx]=='A') current--;
		else current /=2;
		times++;
		idx++;
	}
	cout << times<<endl;
   }
}
int main(){
  int T; cin >> T;
  while(T--){
     solve();
  }
  return 0;
}
