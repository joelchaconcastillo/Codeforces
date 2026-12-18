#include <bits/stdc++.h>
#include <iostream>
using namespace std;
//   1    3    6   12    72
//   001 011  110 1011  ...
//   111 
//   7
//       
//
//  1
//  2 
//  xor -> 
//
//  11
//  01, 10 --> 2, 4
//  xor -> 11  
//
//  111 --> 
//  001, 010, 100 --> 111
//
//  001
//  010
//  100

void solve(){
   int n, k; cin>>n>>k;
   if(k>n+1){
      cout << "NO"<< endl;
      return;
   }
   long long current_xor=1, current_value=1;
   int i = 0;
   cout << "YES"<<endl;
   cout << n+1 <<endl;
   cout << 1 <<endl;
   while(current_xor != (1LL<<n)){
      current_value = ( 3*(1LL<<i));
      cout << current_value <<" ";
      current_xor ^=current_value;
      i++;
   }
   cout <<endl;
}
int main(){
   int T;
   cin >> T;
   while(T--){
     solve();
   }
   return 0;
}
