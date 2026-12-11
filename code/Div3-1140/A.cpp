#include <bits/stdc++.h>
using namespace std;

int main(){
   int T;
   cin >> T;
   // 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
   // *   * *   * *   * *      * *      * *
   while(T--){
	   int n; cin >>n;
	   int res = INT_MAX;
	   while(n--){
		   int ai; cin>>ai;
		   if(ai == 2 || ai == 5 || ai == 8 || ai==11 || ai ==14)continue;
		   res = min(res, ai);
	   }
	   if(res == INT_MAX)cout << -1 <<endl;
	   else cout << res <<endl;
   }
   return 0;
}
