#include <bits/stdc++.h>
using namespace std;
pair<long long, long long> query(int l, int r){
    long long x, y;
    cout <<"1 "<<l<<" "<<r<<flush<<endl;
    cin >> x;
    cout << "2 "<<l<<" "<<r<<flush<<endl;
    cin >> y;
    return make_pair(x,y);
}
void solve(){
    int n;
    cin>>n;
    //find left..
    int lo = 1, hi = n;
    while(lo<hi){
	 int mid = (lo+hi)/2;
	 auto tmp = query(lo, mid);
	 if(tmp.first < tmp.second){
		 hi = mid;
	 }else{
		 lo=mid+1;
	 }
    }
    int left = lo;
    auto tmp = query(1, n);
    // 0 1 2 3
    // _ _ _ _
    //   l
    long long diff = tmp.second-tmp.first;
    int right = left+diff-1;
    cout << "! "<<left<< " "<<right<<endl<<flush;
}
int main(){
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
  int t; cin >> t;
  while(t--){
	 solve();
  }
  return 0;
}
