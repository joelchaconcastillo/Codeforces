#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<int>> adj_list;
vector<int> path;

void dfs(int v) {
    while (!adj_list[v].empty()) {
        int u = adj_list[v].back();
        adj_list[v].pop_back();

        // remove reverse edge (u → v)
        auto it = find(adj_list[u].begin(), adj_list[u].end(), v);
        if (it != adj_list[u].end())
            adj_list[u].erase(it);

        dfs(u);
    }
    path.push_back(v);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    adj_list.assign(n, {});
    vector<int> deg(n, 0);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        --u; --v;
        adj_list[u].push_back(v);
        adj_list[v].push_back(u);
        deg[u]++; deg[v]++;
    }

    int odd = count_if(deg.begin(), deg.end(), [](int d) {
        return d % 2 == 1;
    });

    if (odd != 0 && odd != 2) {
        cout << "No Eulerian Path\n";
        return 0;
    }

    int start = 0;
    for (int i = 0; i < n; i++)
        if (deg[i] % 2 == 1)
            start = i;

    dfs(start);
    reverse(path.begin(), path.end());

    if ((int)path.size() != m + 1) {
        cout << "Graph is not connected\n";
        return 0;
    }

    cout << "Eulerian Path: ";
    for (auto v : path)
        cout << v + 1 << " ";
    cout << "\n";

    return 0;
}

