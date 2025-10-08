#include <iostream>
using namespace std;

typedef long long ll;
const int MAX = 60;

pair<int, int> get_x_y(ll m) {
    int x, y;

    //m = 2^i
    //m = 2^(i-1) + 2^(i-1)인 경우: x = y = i-1
    for (int i = 1; i < MAX; i++) {
        if (m == (ll)1 << i) {
            return{ i - 1, i - 1 };
        }
    }
    for (x = 0; x < MAX; x++) {
        if (m & (ll)1 << x) { //AND연산자(세번째 제한 덕분에 가능)
            m -= (ll)1 << x;
            break;
        }
    }
    for (y = x + 1; y < MAX; y++) {
        if (m & (ll)1 << y) { //AND연산자
            m -= (ll)1 << y;
            break;
        }
    }
    return { x, y };
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n; cin >> n;
    //연산과 출력
    while (n--) {
        ll m;  cin >> m;
        pair<int, int> ans = get_x_y(m);
        cout << ans.first << " " << ans.second << "\n";
    }
    return 0;
}