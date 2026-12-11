#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n; cin>>n;
    string st;
    cin >> st;
    int cont = 0;
    for(int i = 0 ; i+1 < n; i++){
	    if(st[i]!=st.back())cont++;
    }
    cout << cont<<endl;
}
int main(){
   ios::sync_with_stdio(false);
   cin.tie(NULL);
   int T;
   cin>>T;
   while(T--){
	   solve();
   }
   return 0;
}
