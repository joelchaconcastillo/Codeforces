#include <bits/stdc++.h>
using namespace std;
void solve(){
     double a,b,n;
     cin >> a >> b >> n;
     if(n==1){
	     cout << 1 <<endl;
	     return;
     }     
     if( a/n < b && a>b){
	     cout << 2 <<endl;
	     return;
     }
     cout << 1 <<endl;
}
int main(){
   ios::sync_with_stdio(false);
   cin.tie(NULL);
   int T;
   cin>>T;
   while(T--){
	   solve();
   }
   return 0;
}
