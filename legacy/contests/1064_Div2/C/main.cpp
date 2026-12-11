#include <bits/stdc++.h>
using namespace std;

void solve(){
     int n; cin >> n;
     vector<long long> a(n);     
     long long sum = 0, maxv=INT_MIN;
     for(auto &i:a){
	     cin>>i;
     }
     for(int i = 0 ; i < n; i++){
	     sum += max(a[i], a[(i+1)%n]);
	     maxv = max(maxv,max(a[i], a[(i+1)%n]));

     }
     cout << sum-maxv<<endl;
}
void solve2(){
     int n; cin >> n;
     vector<long long> a(n);  
     vector<int> prev(n), next(n);   
     for(auto &i:a)cin>>i;
     priority_queue<tuple<long long, int>, vector<tuple<long long, int>>, greater<>>pq;
     for(int i = 0 ; i < n; i++){
	     pq.push({a[i], i});
	     prev[i] = (i-1+n)%n;
	     next[i] = (i+1)%n;
     }
     long long res = 0;
     while(pq.size() > 1){
	     auto [score, idx] = pq.top(); pq.pop();
	     int l = prev[idx];
	     int r = next[idx];
	     long long score1 = max(a[idx], a[l]);
	     long long score2 = max(a[idx], a[r]);
	     res += min(score1, score2);
	     prev[r] = l;
	     next[l] = r;
     }
     cout << res <<endl;
}
int main(){
   ios::sync_with_stdio(false);
   cin.tie(NULL);
   int T;
   cin>>T;
   while(T--){
	   solve2();
   }
   return 0;
}
