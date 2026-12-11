#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;cin>>n;
    vector<int> a(n);
    for(auto &i:a)cin>>i;
    sort(a.begin(), a.end());
    int l = 0;
    int res = n-2;
    for(int r = 2; r < n; r++){
	    while(l+1<r && a[r] >= a[l]+a[l+1]) l++;
	    res = min(n-(r-l+1), res);
    }
    cout << res <<endl;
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
