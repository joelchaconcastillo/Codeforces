// Grid DP: best monotone path (only right / up moves)
// Source: 2295 E (Div3-1140).
// When to use: items with two coordinates (x, y) where "a can come before b"
//   iff a.x <= b.x and a.y <= b.y (e.g. divisibility among 2^x * 3^y), and you
//   want the longest / heaviest chain.
// Complexity: O(X * Y) time and memory. Watch out: with t test cases, check that
//   the sum of X * Y over all cases fits (fixed per-case work is multiplied by t).
#include <bits/stdc++.h>
using namespace std;

// dp[i][j] = weight of point (i, j). Returns the best total when reaching (X-1, Y-1).
int bestPath(vector<vector<int>> dp) {
    int X = dp.size(), Y = dp[0].size();
    for (int i = 0; i < X; i++)
        for (int j = 0; j < Y; j++) {
            int best = 0;
            if (i > 0) best = max(best, dp[i - 1][j]);
            if (j > 0) best = max(best, dp[i][j - 1]);
            dp[i][j] += best;
        }
    return dp[X - 1][Y - 1];
}
