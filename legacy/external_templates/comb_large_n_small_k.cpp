#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1'000'000'007;

long long modpow(long long a, long long e){
    long long r = 1 % MOD;
    a %= MOD;
    while(e){
        if(e & 1) r = (__int128)r * a % MOD;
        a = (__int128)a * a % MOD;
        e >>= 1;
    }
    return r;
}

long long inv(long long x){
    return modpow((x%MOD+MOD)%MOD, MOD-2);
}

// C(n,k) large n small k
long long comb_large_n_small_k(long long n, int k){
    if(k==0) return 1;
    long long num = 1;
    for(int i=1;i<=k;i++){
        long long term = ((n - k + i) % MOD + MOD) % MOD;
        num = (__int128)num * term % MOD;
    }
    static vector<long long> fact = {1};
    while((int)fact.size() <= k)
        fact.push_back(fact.back() * (long long)fact.size() % MOD);
    return num * inv(fact[k]) % MOD;
}

int main(){

return 0 ;
}

