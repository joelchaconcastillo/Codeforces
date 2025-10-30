#include <bits/stdc++.h>
using namespace std;

// trial factorization
vector<pair<long long,int>> factorize(long long B){
    vector<pair<long long,int>> res;
    long long b = B;
    for(long long p = 2; p*p <= b; p++){
        if(b % p == 0){
            int cnt = 0;
            while(b % p == 0){
                b /= p;
                cnt++;
            }
            res.push_back({p, cnt});
        }
    }
    if(b > 1) res.push_back({b, 1});
    return res;
}

int main(){
  return 0;
}

