#include <bits/stdc++.h>
using namespace std;
bool isFeasible(vector<long long> &A, long long m, long long k){
     int cont = 0, n = A.size();
     for(int i = 1; i < n; i++){
	  cont += max(0LL, A[i]-A[i-1]-2*m+1);
     }
     return cont >=k;
}
void solve(){
	long long n, k, x;
	cin >> n >> k >> x;
	vector<long long> A(n); 
	for(auto &i:A)cin>>i;
	A.push_back(INT_MIN);
	A.push_back(INT_MAX);
	n +=2;
	sort(A.begin(), A.end());
	long long lo = 0, hi = x+1;
	while(lo<hi){
	     long long mid = (lo+hi)/2;
	     A.front() = -mid;
	     A.back() = x+mid;
	     if(!isFeasible(A, mid, k)){/// lo - - - - - mi - - - - -hi 
		     hi=mid;
	     }else lo=mid+1;
	}
	if(!isFeasible(A, lo, k)) lo--;
	A.back() = x+lo;
	A.front() = -lo;
	long long j = 0;
	for(int i = 1 ;i < n ;i++){
	     for(j= max(j, A[i-1]+lo); j <= A[i]-lo && k; j++){
		     cout << j << " ";
		     k--;
	     }
	     if(k==0)break;
	}
	cout << endl;
}
int main(){
   int T; cin>>T;
   while(T--){
	   solve();
   }
   return 0;
}
