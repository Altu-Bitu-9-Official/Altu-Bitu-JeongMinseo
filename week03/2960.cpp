#include <iostream>
#include <vector>
using namespace std;
//에라토스테네스의 체: n보다 작거나 같은 모든 소수 찾는 알고리즘
//소수가 아닌 수와 그 배수를 지우는 방식

int findPrime(int n, int k) {
    int cnt = 0;
    vector<bool> is_prime(n + 1, true); //전부 true로 초기화

    for (int i = 2; i <= n; i++) {
        if (!is_prime[i]) {
            continue;
        }

        for (int j = i; j <= n; j += i) {
            if (!is_prime[j]) { //이미 지워졌다면
                continue;
            }
            is_prime[j] = false;

            if (++cnt == k) { //일단 cnt+1
                return j;
            }
        }
    }
    return -1;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, k;  cin >> n >> k;

    cout << findPrime(n, k) << "\n";
    return 0;
}