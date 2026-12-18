#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n;
   cin>>n;
   string st;
   cin >>st;
   char prev = st.front();
   int cont = 0, res = 0;
   st+=".";
   for(auto i:st){
	   if(prev==i)cont++;
	   else{
	        if(cont>1)res++;
		cont = 1;
	   }
	   prev = i;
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
