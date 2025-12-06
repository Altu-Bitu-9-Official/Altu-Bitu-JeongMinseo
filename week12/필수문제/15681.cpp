#include <iostream>
#include <vector>
using namespace std;

int n, r, q;
vector<vector<int>> adj;
vector<int> sz;
vector<bool> vis;

int dfs(int u) {
    vis[u] = true;
    sz[u] = 1;
    for (int v : adj[u]) {
        if (!vis[v]) sz[u] += dfs(v);      
    }
    return sz[u];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> r >> q;
    adj.assign(n + 1, vector<int>());
    sz.assign(n + 1, 0);
    vis.assign(n + 1, false);

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(r);

    while (q--) {
        int u; cin >> u;
        cout << sz[u] << "\n";
    }
    return 0;
}
