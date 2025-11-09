// BFS = 너비 우선 탐색 
#include <iostream>
#include <vector>
#include <algorithm> // fill 함수
#include <queue> // 큐
using namespace std;

static vector<vector <int>> A;
static vector<bool> visited;
static bool arrive;
void BFS(int v);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int N, M; cin >> N >> M;
    arrive = false;
    A.resize(N + 1);
    visited = vector<bool>(N + 1, false);

    for (int i = 0; i < M; i++) {
        int start, end;
        cin >> start >> end;
        A[start].push_back(end);
        A[end].push_back(start);
    }
    BFS(1);
    return 0;
}

void BFS(int v) {
    int count = 0;
    queue<int> q;

    q.push(v);
    visited[v] = true;

    while (!q.empty()) { // 빈 노드 나올 때까지
        int flag = q.front();
        q.pop();

        for (int i : A[flag]) {
            if (!visited[i]) {
                visited[i] = true;
                q.push(i);
                count++;
            }
        }
    }
    cout << count;
}