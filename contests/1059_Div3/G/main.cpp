#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n; cin >> n;
   if(n==2){
	   cout << -1 <<endl;
	   return;
   }
   if(n==3){
	cout << "2 3\n3 1" <<endl;
	return;
   }
   if(n==4){
	cout << "1 2\n1 3\n4 1" <<endl;
	return;
   }
   cout << "1 2\n2 3\n3 4\n1 "<<n<<endl;
   for(int i = 5; i <n; i++) cout << 2 << " "<< i<<endl;

}
//  x = sum (u*v)
//  x(n) = 
//
int main(){
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
  int t; cin >> t;
  while(t--){
	 solve();
  }
  return 0;
}
