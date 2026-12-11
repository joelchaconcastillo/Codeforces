#include <bits/stdc++.h>
using namespace std;
long long query(int l, int r, vector<long long> &prefix){
  long long res = prefix[r];
  if(l>0) res -= prefix[l-1];
  return res;
}
void solve(){
   int n, k; cin>>n >> k;
   vector<int> a(n);
   for(auto &i:a)cin>>i;
   sort(a.begin(), a.end());
   vector<long long> prefix(n);
   prefix[0] = a[0];
   for(int i = 1; i < n; i++)
	   prefix[i] = prefix[i-1]+a[i];
   long long res = prefix.back();
   for(int i = 0; i < n; i++){
     int l = 1, r = min(i, n-i-1)+1;
     while( l < r){
	 int mid = (l+r)/2;
	 int left = min(1LL*(mid-1)*k, 1LL*i);
	 int right = min(1LL*mid*k-1, 1LL*i);
	 long long cost = query(left, right, prefix)+a[i+mid];
	 long long new_cost = 1LL*a[i]*(right-left+1+1);
	 if(new_cost <= cost) //TODO: check this one
		 r = mid;
	 else l = mid+1;
     }
     l--;
     if(l==0)continue;
     int right = min(1LL*l*k-1, 1LL*i);
     long long len = right + 1 + l;
     long long cost = len*a[i]-(query(0,right, prefix)+query(i+1, i+l, prefix));
     res = max(res, prefix.back()+cost);

   }
   cout << res <<endl;
}
int main(){
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
  int t;
  cin>>t;
  while(t--){
    solve();
  }
  return 0;
}
//  4  10 11 13 15 16 19
//  16+16+11+13+15+16+19 
