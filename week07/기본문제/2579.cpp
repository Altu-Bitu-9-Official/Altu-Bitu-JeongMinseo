#include <iostream>
#include <vector>
using namespace std;

int getMaxScore(int n, vector<int>& score) {

    vector<int> dp(n + 1, 0); //dp[i]: i번째 계단까지의 점수합 최대값

    //초기값
    dp[1] = score[1];
    dp[2] = score[1] + score[2];

    //점화식
    for (int i = 3; i <= n; i++) {
        dp[i] = max(dp[i - 2], dp[i - 3] + score[i - 1]) + score[i];
        //i-3, i-1, n을 밟는 경우 or i-2, i를 밟는 경우 중 더 큰거
    }
    return dp[n];
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n; cin >> n; //계단 개수
    vector <int> score(n+1, 0); //계단: 1 ~ n
    for (int i = 1; i <= n; i++) {
        cin >> score[i];
    }

    //연산
    int sum = getMaxScore(n, score);

    //출력
    cout << sum;
    return 0;
}