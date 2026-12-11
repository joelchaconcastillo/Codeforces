#include <bits/stdc++.h>
using namespace std;

int query(int i, long long x){
    cout << "? " << i << " " << x << "\n";
    cout.flush();
    int res;
    cin >> res;
    return res;
}

void solve(){
    int n;
    cin >> n;
    int nbits = log2(n)+1;
    unordered_set<int> indexes, values;
    for(int i = 1; i < n; i++) indexes.insert(i);
    for(int i = 1; i<=n; i++) values.insert(i);
    for(int i = 0 ; i < nbits; i++){
	    unordered_set<int> idx_zero, idx_one, values_zero, values_one;
	    for(auto idx:indexes){
		    if(query(idx, 1<<i)) idx_one.insert(idx);
		    else idx_zero.insert(idx);
	    }
	    for(auto val:values){
		    if(val&(1<<i)) values_one.insert(val);
		    else values_zero.insert(val);
	    }
	    if(idx_one.size() == values_one.size()){
		    values = values_zero;
		    indexes = idx_zero;
	    }else{
		    values = values_one;
		    indexes = idx_one;
	    }
    }
    cout << "! " << *values.begin()<< "\n";
}

int main(){
    int T; cin >> T;
    while(T--){
        solve();
    }
    return 0;
}

