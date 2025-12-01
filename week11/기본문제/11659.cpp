#include <iostream>
#include <vector>
using namespace std;

void calSum(int n, vector<int>& sum) {
    for (int i = 2; i <= n; i++) {
        sum[i] += sum[i - 1];
    }
}
int getSum(int i, int j, const vector<int>& sum) {
    if (i == 1) {
        return sum[j];
    } //sum[0]=0이라서 안써도 됨
    return sum[j] - sum[i - 1];
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, m; cin >> n >> m;
    vector<int> sum(n + 1, 0); //sum[0]=0

    for (int i = 1; i <= n; i++) {
        cin >> sum[i];
    }

    calSum(n, sum);

    while (m--) {
        int i, j;  cin >> i >> j;
        cout << getSum(i, j, sum) << "\n";
    }
    return 0;
}