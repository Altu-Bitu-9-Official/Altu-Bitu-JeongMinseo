#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void get_sequence(int n, vector<int> a) {

    vector<int> dp(n, 1);
    int len = 1;

    for (int j = 0; j < n; j++) {
        for (int i = 0; i < j; i++) {
            if (a[i] < a[j]) {
                dp[j] = max(dp[j], dp[i] + 1);
            }
        }
        if (dp[j] > len) len = dp[j];
    }
    cout << len;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n; cin >> n; //수열 a의 크기
    vector <int> a(n + 1);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    //연산 및 출력
    get_sequence(n, a);
    return 0;
}