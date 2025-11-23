#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int binary_search(int low, int high, int m, const vector<int>& len) {
    if (low > high) return high; //최대값 리턴

    int mid = (low + high) / 2;
    long long count = 0;
    for (int k : len) {
        count += k / mid;
    }

    if (count >= m)
        return binary_search(mid + 1, high, m, len);
    else
       return binary_search(low, mid - 1, m, len);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력: m명 조카, n개 과자
    int m, n; cin >> m >> n;

    vector<int> len(n);
    for(int i = 0; i < n; i++) {
        cin >> len[i];
    }
    sort(len.begin(), len.end());

    int ans = binary_search(1, len.back(), m, len);

    cout << ans;
    return 0;
}
