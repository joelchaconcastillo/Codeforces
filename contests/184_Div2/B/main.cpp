#include <bits/stdc++.h>
using namespace std;
int countLongestSequence(string &st){
    int res = 0, current = 0;
    char prev = '.';
    for(int i = 0; i < st.size(); i++){
	    if(st[i]!=prev)current=0;
	    current++;
	    res = max(res, current);
	    prev = st[i];
    }
    return res;
}
void solve(){
    string st;
    cin>>st;
    if(st.size()==1){
	    cout << 1 <<endl;
	    return;
    }
    if(st.find(">*") != string::npos){
	    cout << -1 <<endl;
	    return;
    }
    if(st.find("*<") != string::npos){
	    cout << -1 <<endl;
	    return;
    }
    if(st.find("><") != string::npos){
	    cout << -1 <<endl;
	    return;
    }
    if(st.find("**") != string::npos){
	    cout << -1 <<endl;
	    return;
    }
    auto left = st;
    for(auto &i:left)if(i=='*') i='<';
    auto right = st;
    for(auto &i:right)if(i=='*') i='>';
    cout << max( countLongestSequence(left), countLongestSequence(right))<<endl;
}
int main(){
   int T;
   cin>>T;
   while(T--){
	   solve();
   }
   return 0;
}
