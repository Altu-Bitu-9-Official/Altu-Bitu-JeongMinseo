#include <iostream>
using namespace std; //필수

int convert_to_our_year(int e, int s, int m) {
    //e = 1~15, ans-e가 15의 배수
    //s = 1~28, ans-s가 28의 배수
    //m = 1~19, ans-m가 19의 배수
    int ans = 1;
    if (e == 1 && s == 1 && m == 1) return ans;

    while (ans++) {
        int e1 = (ans - e) % 15;
        int s1 = (ans - s) % 28;
        int m1 = (ans - m) % 19;

        if (e1 == 0 && s1 == 0 && m1 == 0) return ans;
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int e, s, m; cin >> e >> s >> m;

    //연산 및 출력
    cout << convert_to_our_year(e, s, m);
    return 0;
}
