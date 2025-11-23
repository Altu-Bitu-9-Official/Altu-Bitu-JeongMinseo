#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n, m; cin >> n >> m;
    vector<int> x(m);
    for (int i = 0; i < m; i++) {
        cin >> x[i]; // 0 ~ n 사이 정수
    }
    //연산
    int h = 0;
    for (int i = 1; i < m; i++) {
        int tmp = (x[i] - x[i - 1] + 1) / 2;
        if (tmp > h) h = tmp;
    }
    if (x[0] > h) h = x[0];
    if ((n - x[m - 1]) > h) h = n - x[m - 1]; //그냥 max함수 써도 됨

    //출력
    cout << h;
    return 0;
}
