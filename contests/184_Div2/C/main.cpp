#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<long long> a(n+1), pref(n+1);

    for(int i=1;i<=n;i++){
        cin >> a[i];
        pref[i] = pref[i-1] + a[i];
    }

    long long base = pref[n];
    long long best = 0;

    long long minS = LLONG_MAX;

    for(int r=1; r<=n; r++){
        long long Sr = 1LL*r*r - r - pref[r-1];  // S_r = l^2 - l - pref[l-1]
        minS = min(minS, Sr);
        long long Tr = 1LL*r*r + r - pref[r];    // T_r = r^2 + r - pref[r]
        best = max(best, Tr - minS);
    }

    cout << base + best << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while(T--) solve();
}

