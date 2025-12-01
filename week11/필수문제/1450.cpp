#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    ll c;
    cin >> n >> c;
    vector<ll> w(n);
    for (int i = 0; i < n; i++) cin >> w[i];
    
    int half = n / 2;
    vector<ll> a, b;

    // 앞 절반: 모든 부분집합 합 계산
    for (int mask = 0; mask < (1 << half); mask++) {
        ll sum = 0;
        for (int i = 0; i < half; i++) {
            if (mask & (1 << i)) {
                sum += w[i];
            }
        }
        if (sum <= c) a.push_back(sum);
    }

    // 뒷 절반: 모든 부분집합 합 계산
    int rem = n - half;
    for (int mask = 0; mask < (1 << rem); mask++) {
        ll sum = 0;
        for (int i = 0; i < rem; i++) {
            if (mask & (1 << i)) {
                sum += w[half + i];
            }
        }
        if (sum <= c) b.push_back(sum);
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    ll answer = 0;

    // a의 각 부분합에 대해, b에서 c - a[i] 이하인 것들의 개수 더하기
    for (ll x : a) {
        ll remain = c - x;
        // b 안에서 remain 이하인 원소의 개수: upper_bound 사용
        ll cnt = upper_bound(b.begin(), b.end(), remain) - b.begin();
        answer += cnt;
    }

    cout << answer << "\n";
    return 0;
}