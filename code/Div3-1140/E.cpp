#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n; cin >>n;
   vector<pair<int, int>>ai(n);

   int max_x = 0, max_y=0;
   for(int i = 0 ; i < n; i++){
      cin>>ai[i].first>>ai[i].second;
      max_x=max(max_x, ai[i].first);
      max_y=max(max_y, ai[i].second);
   }   
   vector<vector<int>> dp(max_x+1, vector<int>(max_y+1, 0));
   for(int i = 0 ; i < n; i++){
	   dp[ai[i].first][ai[i].second]++;
   }   
   for(int i = 0; i <= max_x; i++){
      for(int j = 0; j <= max_y; j++){
         int best=0;
         if(i>0) best = max(best, dp[i-1][j]);
         if(j>0) best= max(best, dp[i][j-1]);
         dp[i][j] += best;
      }
   }
   cout << dp[max_x][max_y]<<endl;
}
int main(){
   int T;
   cin >> T;
   while(T--){
      solve();
   }
   return 0;
}
