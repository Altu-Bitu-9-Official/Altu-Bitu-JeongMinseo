#include <iostream>
#include <vector>
#include <cmath> //sqrt함수
using namespace std; //콜드바흐의 추측

const int MAX = 1000000;
vector<int> primes(MAX + 1, 1); //1로 초기화

vector<int> get_primes() {
    for (int i = 3; i * i <= MAX; i += 2) {
        if (primes[i] == 0) continue; //이미 지워졌으면 패스
        for (int j = i * i; j <= MAX; j += i) {
            primes[j] = 0; //지움
        }
    }
    primes[0] = 0; primes[1] = 0; primes[2] = 0;
    return primes; //1이 소수, 0이 소수 아닌 수
}
void find_goldbach(int n, int& a, int& b) {

    for (int i = 3; i <= n / 2; i += 2) {
        if (primes[i] == 1 && primes[n - i] == 1) {
            a = i;
            b = n - i; // a < b
            return;
        }
        else b == 1; //못찾은 경우
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    get_primes();

    while (true) {
        int n; cin >> n; //짝수
        if (n == 0) break;

        int a, b; //홀수 소수

        find_goldbach(n, a, b);

        if (b != 1) {
            cout << n << " = " << a << " + " << b << '\n';
        }
        else  //while문 다 돌아도 못찾은 경우
            cout << "Goldbach's conjecture is wrong." << '\n';
    }
    return 0;
}