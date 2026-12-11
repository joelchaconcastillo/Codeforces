#include <bits/stdc++.h>
using namespace std;
vector<int> freq(2e5+5, 0);
// for a given 'x' value decide if it is possible to have [0,x] values on at least k splits
bool is_feasible(vector<long long> &a, long long x, int k){
     int cont = 0;
     int MEX = 0;
     for(auto i:a){
	     if(i <= a.size()) freq[i]++;
	     while(freq[MEX]) MEX++;
	     if(MEX >= x){
		   cont++;
		   MEX = 0;
		   for(int j = 0 ; j <= min(x+1, (long long)a.size()); j++)freq[j]=0;
	     }
     } 
     for(int i = 0 ; i <= a.size()+1; i++) freq[i]=0;
     return cont >= k;
}	
void solve(){
     int n, k;
     cin >> n >> k;
     vector<long long> a(n);
     for(auto &i:a)cin >> i;
     long long res = 0;
     long long lo = 0, hi = n;
     // 01 123 12345
     while(lo < hi){
	     auto mid = (lo+hi)/2;
	     if(is_feasible(a, mid, k)){
	           lo=mid+1;
	     }else{
	           hi=mid;
	     }
     }
     if(!is_feasible(a, lo, k))lo--;
     cout << lo <<endl;
}
int main(){
   ios::sync_with_stdio(false);
   cin.tie(NULL);
   int T; cin>>T;
   while(T--){
	   solve();
   }
   return 0;
}
