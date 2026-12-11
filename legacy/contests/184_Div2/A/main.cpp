#include <bits/stdc++.h>
using namespace std;
void solve(){
  long long n, a;
  cin>>n >> a;
  vector<int> marbles(n);
  int cont_right = 0, cont_left=0;
  for(auto &i:marbles){
	  cin>>i;
	  if(i>a)cont_right++;
	  else if(i<a)cont_left++;
  }
  if(cont_right == cont_left){
	  cout << a+1<<endl;
	  return;
  }
  if(cont_right > cont_left){
	  cout << a+1<<endl;
	  return;
  }
  cout << a-1<<endl;
}
int main(){
   int T; cin>> T;
   while(T--){
	   solve();
   }
   return 0;
}
