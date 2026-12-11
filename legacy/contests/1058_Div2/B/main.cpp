#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n; cin>>n;
   vector<long long> b(n), a(n);
   for(auto &i:b)cin>>i;
   a[0]=1;
   long long d = 1;
   for(int i = 1 ; i < n; i++){
	   long long diff = b[i]-b[i-1]-1;
	   if(i==diff){
		   a[i] = ++d;
	   }else{
		   a[i] = a[i-diff-1];
	   }
   }
   for(auto i:a)cout << i <<" ";
   cout <<endl;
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
