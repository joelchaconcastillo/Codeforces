#include <bits/stdc++.h>
using namespace std;
vector<long long> all_factors(long long n){
     if(n==0) return {};
     n = llabs(n);
     vector<long long> res;
     for(int i =2; i*i <=n; i++){
	     if(n%i)continue;
	     res.push_back(i);
	     if(i*i != n)
	     res.push_back(n/i);
     }
     return res;
}
int main(){
}
