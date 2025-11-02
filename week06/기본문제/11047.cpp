#include <iostream>
#include <vector>
using namespace std;
//그리디 알고리즘

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int n, k, cnt = 0;cin >> n >> k;vector<int> A(n, 0);

    //입력 : 동전 가치
    // for(int i= 0; i < n; i++) {     
        cin >> A[i];
    }

    while (n--) { //큰수 부터
        cnt += k / A[n];
        k %= A[n];
    }

    //출력
    cout << cnt;
    return 0;
}