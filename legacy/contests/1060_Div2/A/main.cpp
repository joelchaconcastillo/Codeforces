#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int last_one = -k; 
    int res = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            if (i - last_one >= k) {
                res++;
                last_one = i;
            } else {
                last_one = i;
            }
        }
    }

    cout << res << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}

