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

int main(){
	return 0;
}

