#include <bits/stdc++.h>
#include <iostream>
using namespace std;
const long long MOD = 1e9+7;
const int MAXD = 1e7+1;
int phi[MAXD];
void sieve(){
   for(int i = 0; i < MAXD; i++)phi[i] = i;
   for(int i = 2; i < MAXD; i++){
      if(phi[i]!=i) continue;
      for(int j = i; j< MAXD; j+=i){
         phi[j] -= phi[j] / i;
      }
   }
}
long long cube(long long c){
   c %= MOD;
   return c*c%MOD*c%MOD;
}
void solve(){
   long long n; cin>>n;
   long long ans = 0;
   for(long long d = 1; d<=2*n; d++){
      long long cnt = cube(n/d);
      if(d%2==0) cnt = (cnt+cube((n+d/2)/d))%MOD;
      ans = (ans+phi[d] % MOD *cnt)%MOD;
   }
   cout << ans << endl;
}
int main(){
   sieve();
   int T;
   cin >> T;
   while(T--){
      solve();
   }
   return 0;
}
