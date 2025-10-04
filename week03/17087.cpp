#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;
//답= 가능한 수빈-동생 간 거리들의 최대공약수

int getGcdRecur(int a, int b) {
    if (b == 0)
        return a;
    return getGcdRecur(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, s; cin >> n >> s;
    vector<int> A(n+1, 0);

    for(int i=0; i < n; i++) {
        cin >> A[i];
        A[i] = abs(A[i] - s); //abs : 절댓값 함수
	}
	sort(A.begin(), A.end()); //오름차순 정렬

    for (int i = 0; i < n; i++) {
        A[i + 1] = getGcdRecur(A[i+1], A[i]);
    }

    cout << A[n]; //마지막 원소에 저장되어있음
    return 0;
}