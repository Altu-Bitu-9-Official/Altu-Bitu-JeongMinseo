#include <iostream>
#include <vector>
#include <queue>
#include <algorithm> //다익스트라 2번
using namespace std;
const int inf = 1000000000;

int n, m, x;
vector<vector<pair<int, int>>> graph;
vector<vector<pair<int, int>>> rgraph;

vector<int> dijkstra(int start, vector<vector<pair<int, int>>>& g) {
    vector<int> dist(n + 1, inf);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    dist[start] = 0;
    pq.push({ 0, start });
    while (!pq.empty()) {
        int cost = pq.top().first;
        int cur = pq.top().second;
        pq.pop();
        if (cost > dist[cur]) continue;
        for (auto& nx : g[cur]) {
            int next_node = nx.first;
            int next_cost = cost + nx.second;
            if (dist[next_node] > next_cost) {
                dist[next_node] = next_cost;
                pq.push({ next_cost, next_node });
            }
        }
    }
    return dist;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    cin >> n >> m >> x;
    graph.assign(n + 1, {});
    rgraph.assign(n + 1, {});

    for (int i = 0; i < m; i++) {
        int u, v, t;
        cin >> u >> v >> t;
        graph[u].push_back({ v, t });
        rgraph[v].push_back({ u, t });
    }
    /* 연산 */
    //1번->x번->1번 걸리는 시간
    //2번->x번->2번
    // ...
    vector<int> dist_to_x = dijkstra(x, rgraph);
    vector<int> dist_from_x = dijkstra(x, graph);

    int ans = 0;
    for (int i = 1; i <= n; i++) {
        int total = dist_to_x[i] + dist_from_x[i];
        ans = max(ans, total);
    }  
    //출력
    cout << ans;
    return 0;
}