#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n; cin>> n;
   string st;
   cin >> st; //ULR
   long long res = 0;

   char prev = st[0];// U
   int cont = 0;
   for(int i = 0 ;i < n ;i++){
	   bool isHorizontal = (prev =='L' || prev == 'R') && (st[i]=='L' || st[i]=='R');
	   bool isVertical = (prev == 'U' || prev == 'D') && (st[i]=='U' || st[i]=='D');
	   if(isHorizontal || isVertical){
	       if(prev !=st[i]) res += cont;
	       cont++; // 1
	   }else{
	       cont=1; // 1
	   }
	   prev = st[i];//L
   }
   cout << res <<endl;
}
int main(){
   int T;
   cin >> T;
   while(T--){
	   solve();
   }
   return 0;
}
