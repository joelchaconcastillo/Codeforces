#include <bits/stdc++.h>
using namespace std;
bool isPalindrome(string &st){
	int l = 0, r = st.size()-1;
	while(l<r){
		if(st[l]!=st[r])return false;
		l++;r--;
	}
	return true;
}
void solve(){
   long long n;
   cin>> n;
   string st;
   while(n){
	   st += n%2==0?"0":"1";
	   n/=2;
   }
   reverse(st.begin(), st.end());
   if(st.empty())st="0";
   string res = "NO";
   for(int i = 0; i <= 63; i++){
	   if(i >= st.size()){
		   string w = string(i-st.size(), '0')+st;
		   bool B = isPalindrome(w);
		   if( i%2 && w[i/2] == '1') B=false;
		   if(B) res = "YES";
	   }
   }
   cout << res <<endl;
}
int main(){
   ios::sync_with_stdio(false);
   cin.tie(0);
   int T;
   cin>>T;
   while(T--){
	   solve();
   }
   return 0;
}
