#include <iostream>
#include <algorithm>
using namespace std;
//n개 도시 모두 돌아야함
int min_cost = 1e9;
int w[12][12];
bool visited[12] = { 0 };
int visited_count = 0;
int cost = 0; //현재까지 비용 저장
int n;

void find_way(int start, int now, int visited_count, int cost) {
    
    if (cost >= min_cost) return; //가지치기

    if (visited_count == n) {
        if (w[now][start] != 0)
            min_cost = min(min_cost, cost + w[now][start]);
        return;
    }

    for (int j = 1; j <= n; j++) { // j = next city
        if (now != j && w[now][j] != 0 && !visited[j]) {
            visited[j] = true;
            find_way(start, j, visited_count+1, cost+ w[now][j]); //재귀
            visited[j] = false;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> w[i][j];
        }
    }

    for (int i = 1; i <= n; i++) {
        fill(visited + 1, visited + n + 1, false); //초기화
        visited[i] = true; //start city
        find_way(i, i, 1, 0);
    }
    cout << min_cost;
    return 0;
}