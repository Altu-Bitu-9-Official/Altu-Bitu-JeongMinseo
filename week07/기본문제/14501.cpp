#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
typedef pair<int, int> ii;

void  dpBottomUp(vector<int> dp, vector<ii> tp, int n) {
    for (int i = 1; i <= n; i++) {
        dp[i] = max(dp[i], dp[i - 1]);
        for (int j = i + tp[i].first; j <= n + 1; j++) {
            dp[j] = max(dp[j], dp[i] + tp[i].second);
        }
    }
    cout << max(dp[n], dp[n + 1]);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n; cin >> n; // n+1일에 퇴사
    vector <ii> tp(n + 1); //t: 걸리는 기간, p: 금액
    vector <int> dp(n + 2, 0);

    for (int i = 1; i <= n; i++) {
        cin >> tp[i].first >> tp[i].second;
    }

    //연산 및 출력
    dpBottomUp(dp, tp, n);
    return 0;
}