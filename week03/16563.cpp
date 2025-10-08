#include <iostream>
#include <vector>
#include <cmath> //sqrt함수 
using namespace std;
const int MAX = 5000000;

vector<int> getPrimes() {
    vector<int> primes(MAX + 1, 0);

    for (int i = 2; i <= sqrt(MAX); i++) {
        if (primes[i]) { //이미 지워졌다면 //0은 거짓
            continue;
        }
        for (int j = i*i; j <= MAX; j += i) { //자기자신 빼고 배수만(2 때문)
            if (!primes[j]) { //지워지지 않았다면
                primes[j] = i; //가장 작은 소인수로 초기화
            }
        }       
    }
    return primes;
}
vector<int> getPrimeFactors(int k, vector<int>& primes) {
    vector<int> factors;

    while (primes[k] != 0) { //역으로 경로 조사
        factors.push_back(primes[k]);
        k /= primes[k];
    }
    factors.push_back(k);
    return factors;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;  cin >> n;
    vector<int> primes = getPrimes();  

    int k;
    while(n--){
        cin >> k;
        vector<int> factors = getPrimeFactors(k, primes);

        for (int factor : factors) {
            cout << factor << " ";
        }
        cout << "\n";
    }  
    return 0;
}