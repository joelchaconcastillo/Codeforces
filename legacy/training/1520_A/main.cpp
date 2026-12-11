#include <bits/stdc++.h>
using namespace std;
void solve(){
     int n;
     cin>>n;
     vector<int> a(n);
     for(auto &i:a) cin>>i;
     // i<j && a[j]-a[i] == j-i
     //     a[j]-j == a[i]-i
     //    0  1   2   3   4
     //    i
     //       j
     unordered_map<int, int> freq;
     long long res = 0;
     for(int i = 0 ; i< n; i++){
	     freq[a[i]-i]++;
     }
     for(auto [idx, count]:freq){
	     res += (count*(count-1LL))/2LL;
     }
     cout << res <<endl;
}
int main(){
   int T;
   cin>>T;
   while(T--){
	   solve();
   }
   return 0;
}
