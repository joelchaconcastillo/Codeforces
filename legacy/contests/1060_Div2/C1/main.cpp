#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+10;
vector<vector<int> > primeFactors(N+1);
void solve(){
   int n;cin>>n;
   vector<int> a(n), B(n);
   for(auto &i:a)cin>>i;
   for(auto &i:B)cin>>i;
   int res = 2;
   unordered_map<int, int> freq;

   for(int i = 0; i <n ;i++){
	   for(auto x:primeFactors[a[i]]){
		   freq[x]++;
		   if(freq[x]>=2){
			   cout << 0 <<endl;
			   return;
		   }
	   }
   }
   for(int i = 0 ;i < n; i++){
	   for(auto x:primeFactors[a[i]+1]){
		   if(freq.count(x)){
			   cout << 1 <<endl;
			   return;
		   }
	   }
   }
   cout << 2 <<endl;
}
void compute_primes(){
    for(int i = 2 ; i <=N; i++){
	    if(!primeFactors[i].empty()) continue;
	    for(int j = i; j <=N; j+=i){
		    primeFactors[j].push_back(i);
	    }
    }
}
int main(){
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
  compute_primes();
  int t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}
