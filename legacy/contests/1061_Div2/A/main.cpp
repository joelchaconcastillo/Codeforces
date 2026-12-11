#include <bits/stdc++.h>
using namespace std;
void solve(){
   long long n;
   cin >> n;
   if(n<=2){
	   cout << 0 <<endl;
	   return;
   }
   cout << n/2 - (n%2==0)<<endl;
//   cout << max((n/2)-1, 1LL)<<endl;
}
int main(){
  int T; cin >> T;
  while(T--){
     solve();
  }
  return 0;
}
// 7
// 5
// 3
// 2
//
//
// -2 - 2 - 2 - 2
// max(n/2-1, 1)
// 2-1,1->
