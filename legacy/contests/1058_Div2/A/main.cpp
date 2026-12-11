#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n;cin>>n;
   set<int> a;
   for(int i = 0 ; i <n; i++){
	   int k; cin>>k;
	   a.insert(k);
   }
   int maxv = *(a.rbegin())+1;
   for(int i = 0 ; i <= maxv; i++){
	   if(!a.count(i)){
		   cout << i <<endl;
		   return;
	   }
   }
}
int main(){
   ios::sync_with_stdio(false);
   cin.tie(0);
   int T;
   cin>>T;
   while(T--){
	   solve();
   }
   return 0;
}
