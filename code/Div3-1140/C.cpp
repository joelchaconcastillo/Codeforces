#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n,x; cin>> n >> x;
   string res ="";
   long long prev = 0;
   bool nosol=false;
   for(int i = 0 ; i < n; i++){
	   long long ai; cin>>ai;
	   if(ai >= prev){
		   res += "-";
		   prev = ai;
	   }else{
		   if(ai+x >= prev && ai*x>=prev){
			   if(ai+x > ai*x){
				   res +="*";
				   prev = ai*x;
			   }
			   else{ res+="+";
				   prev = ai+x;
			   }
		   }else if(ai+x>=prev){
			   res += "+";
			   prev = ai+x;
		   }else if(ai*x>=prev){
			   res += "*";
			   prev=  ai*x;
		   }else{
			   nosol=true;
		   }
	   }
   }
   if(nosol)cout <<-1<<endl;
   else
   cout <<res <<endl;
}
int main(){
   int T;
   cin >> T;
   while(T--){
	   solve();
   }
   return 0;
}
