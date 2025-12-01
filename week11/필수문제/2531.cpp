#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, d, k, c;
    cin >> n >> d >> k >> c;
    vector<int> belt(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> belt[i];
    }

    //k개 연속 : 할인
    //연속 행사 참가 : 쿠폰 초밥 1개 무료 증정(c)

    vector<int> cnt(d + 1, 0);
    int distinct = 0;

    // 처음 k개를 먹는 구간 초기화
    for (int i = 0; i < k; i++) {
        if (cnt[belt[i]] == 0) distinct++;
        cnt[belt[i]]++;
    }

    int answer = distinct;
    // 쿠폰 초밥이 포함되지 않았으면 +1
    if (cnt[c] == 0) answer = distinct + 1;

    // 슬라이딩 윈도우: 회전 구조 고려
    for (int start = 1; start < n; start++) {
        // 빼는 접시
        int removed = belt[start - 1];
        cnt[removed]--;
        if (cnt[removed] == 0) distinct--;

        // 추가할 접시 (원형이므로 modulo)
        int added = belt[(start + k - 1) % n];
        if (cnt[added] == 0) distinct++;
        cnt[added]++;

        int cur = distinct;
        if (cnt[c] == 0) cur++;  // 쿠폰 초밥 포함
        answer = max(answer, cur);
    }

    cout << answer << "\n";
    return 0;
}
