#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+10;
vector<vector<int >> prime_factors(N+1);
void solve(){
   int n; cin >> n;
   vector<long long> a(n), b(n);
   for(auto &i:a)cin>>i;
   for(auto &i:b)cin>>i;
   vector<int> ord(n);
   iota(ord.begin(), ord.end(), 0);
   sort(ord.begin(), ord.end(), [&](int x, int y){
		   return b[x] < b[y];
		   });
   long long ans = b[ord[0]] + b[ord[1]];
   unordered_map<int, int> freq;
   for(int i = 0 ;i < n; i++){
	   for(auto x:prime_factors[a[i]]){
		   if(freq.count(x)) ans = 0;
		   freq[x]++;
	   }
   }
   for(int i = 0 ; i < n; i++){
      for(auto x:prime_factors[a[i]])freq[x]--;
      for(auto x:prime_factors[a[i]+1]){
	      if(freq.count(x)) ans = min(ans, b[i]);
      }
      for(auto x:prime_factors[a[i]])freq[x]++;
   }
   int idx = ord[0];
   unordered_set<int> check;
   for(int i = 0 ;i < n; i++){
     if(i == idx) continue;
     for(auto x:prime_factors[a[i]]) check.insert(x);
   }
   for(auto x:check){
     long long times = x - (a[idx]%x);
     if(times==x) times = 0;
     ans = min(ans, times*b[idx]);
   }
   cout << ans << endl;
}
void compute_primes(){
   for(int i = 2; i <=N ;i++){
	   if(!prime_factors[i].empty())continue;
	   for(int j = i; j <=N; j+=i){
	       prime_factors[j].push_back(i);
	   }
   }
}
int main(){
  compute_primes();
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
  int t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}
