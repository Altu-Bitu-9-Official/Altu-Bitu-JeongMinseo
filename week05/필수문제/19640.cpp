#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Worker {
    int h, d, line, idx;
};

struct Compare {
    bool operator()(const Worker& a, const Worker& b) const {
        if (a.h != b.h) return a.h < b.h;
        if (a.d != b.d) return a.d < b.d;
        return a.line > b.line;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<queue<Worker>> lines(m);
    int line_num = 0;

    for (int i = 0; i < n; i++) {
        int h, d;
        cin >> h >> d;
        lines[line_num].push({ h, d, line_num, i });
        line_num = (line_num + 1) % m;
    }

    priority_queue<Worker, vector<Worker>, Compare> pq;

    for (int i = 0; i < m; i++) {
        if (!lines[i].empty()) {
            pq.push(lines[i].front());
            lines[i].pop();
        }
    }

    int passed = 0;

    while (!pq.empty()) {
        Worker top = pq.top();
        pq.pop();

        if (top.idx == k) {
            cout << passed << "\n";
            return 0;
        }

        passed++;

        if (!lines[top.line].empty()) {
            pq.push(lines[top.line].front());
            lines[top.line].pop();
        }
    }
    return 0;
}
