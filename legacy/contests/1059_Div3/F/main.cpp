#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INF (int)1e18

void Solve() 
{
    int n, m; 
    cin >> n >> m;

    vector<int> l(m), r(m), f(n + 1), st(n + 1, 0), en(n + 1);
    for (int i = 0; i < m; i++){
        cin >> l[i] >> r[i];
        st[l[i]] = 1;
        en[r[i]] = 1;
        for (int j = l[i]; j <= r[i]; j++){
            f[j]++;
        }
    }

    vector<int> ans(n + 1, -1);

    auto fill = [&](){
        vector<bool> used(n, false); // values we will place go from 0..n-1
        for (int i = 1; i <= n; i++){
            if (ans[i] != -1) {
                if (ans[i] >= 0 && ans[i] < n) used[ans[i]] = true;
            }
        }

        int p = 0;
        for (int i = 1; i <= n; i++){
            if (ans[i] == -1){
                while (p < n && used[p]) p++;
                // p should be < n in correct construction
                ans[i] = p;
                if (p < n) used[p] = true;
            }
        }

        for (int i = 1; i <= n; i++){
            cout << ans[i] << " \n"[i == n];
        }
    };

    // If some position i is covered by all m intervals, put 0 there
    for (int i = 1; i <= n; i++){
        if (f[i] == m){
            ans[i] = 0;
            fill();
            return;
        }
    }

    // Try to find adjacent pair not covered by same intervals -> set 0/1 or 1/0
    for (int i = 1; i < n; i++){
        if (en[i] == 0){
            ans[i] = 0;
            ans[i + 1] = 1;
            fill();
            return;
        }

        if (st[i + 1] == 0){
            ans[i] = 1;
            ans[i + 1] = 0; // <-- fixed: assignment instead of comparison
            fill();
            return;
        }
    }

    // fallback: need at least 3 positions to set distinct values
    assert(n >= 3);
    ans[1] = 0;
    ans[2] = 2;
    ans[3] = 1;

    fill();
}

int32_t main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;
    cin >> t;
    while (t--){
        Solve();
    }
    return 0;
}

