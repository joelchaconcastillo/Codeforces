#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n, k;
   cin >> n >> k;
   vector<int> a(n), freq(n+1), pref(n+1);
   for(auto &i:a){
	   cin>>i;
	   freq[i]++;
   }
   for(int i = 1; i <=n; i++)
	   pref[i] = pref[i-1]+freq[i];
   int ans=1;
   for(int g=1; g<=n; g++){
	   int suff = min(n,4*g-1);
	   int good = n-pref[suff];
	   if(g<=n) good += freq[g];
	   if(2*g<=n) good += freq[2*g];
	   if(3*g<=n) good += freq[3*g];
	   if(good>=n-k)ans = g;
   }

   cout <<ans <<endl;
}
int main(){
  int T; cin >> T;
  while(T--){
     solve();
  }
  return 0;
}
//    4 9 6 8 2 6 7 8 2
// 2  x   x x x x   x x  <----!!
// 3    x x     x 
// 5
// 7             x
// 11
//
//
//     4 9 6 8 2 6 7 8 2 7
// 2   x   x x x x   x x
// 3     x x     x   
// 5     
// 7               x     x
// 11
