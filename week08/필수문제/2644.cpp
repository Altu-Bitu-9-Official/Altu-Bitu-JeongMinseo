#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n; cin >> n;
	int a, b; cin >> a >> b;
	int m; cin >> m;
    vector<vector<int>> g(n + 1);

    for (int i = 0; i < m; ++i) {
        int parent, child;
		cin >> parent >> child;
        g[parent].push_back(child);
        g[child].push_back(parent);
    }

    vector<int> dist(n + 1, -1);
    queue<int> q;
    dist[a] = 0;
    q.push(a);

    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : g[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    cout << dist[b];
    return 0;
}
