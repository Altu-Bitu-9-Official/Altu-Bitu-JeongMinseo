#include <iostream>
using namespace std;

int bruteforce(int n) {
    for (int i = 1; i < n; i++) {
        int sum = i;
        int temp = i;

        while (temp) {
            sum += temp % 10; //245 % 10 = 5
            temp /= 10; //24
        }
        if (n == sum) { //생성자 찾음
            return i;
        }
    }
    return 0; //생성자 못찾은 경우
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n;  cin >> n;
    //연산
    int ans = bruteforce(n);
    //출력
    cout << ans;
    return 0;
}