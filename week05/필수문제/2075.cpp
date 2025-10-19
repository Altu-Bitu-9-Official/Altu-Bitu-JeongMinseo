#include <iostream>
#include <queue>
using namespace std;

//모든 수는 자신 한 칸 위 수보다 크다
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n; cin >> n;

    priority_queue<long long, vector<long long>, greater<long long>> pq;

    for (int i = 0; i < n * n; i++) {
        long long x; cin >> x;
        pq.push(x);
        if ((int)pq.size() > n) pq.pop(); //n개 초과하면 최소인 값 제거
    }
    cout << pq.top() << '\n';
    return 0;
}
