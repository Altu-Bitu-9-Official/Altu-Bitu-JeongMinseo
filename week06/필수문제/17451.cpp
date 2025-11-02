#include <iostream>
#include <vector>
using namespace std;
//행성 n-1에서 행성n으로 이동하는 데 필요한 최소 속도 v_n
//속도는 늦출 수 있을 뿐 높일 순 없음
//지구 = 0, n
//나머지 행성= 1 ~ n-1

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n; cin >> n;
    vector<long long> v(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> v[i]; //순서대로!!
    }

    // earthv = max(v.begin(), v.end());
    long long earthv = v[n];

    for (int i = n - 1; i >= 1; i--) { //거꾸로 : 높이기만 해야함
        if (earthv % v[i] == 0) continue; //배수면 컨티뉴

        earthv = (earthv + v[i] - 1) / v[i] * v[i]; //올림 배수 공식

    }

    //출력 : 지구에서 올려야 하는 최소 속도
    cout << earthv;
    return 0;
}