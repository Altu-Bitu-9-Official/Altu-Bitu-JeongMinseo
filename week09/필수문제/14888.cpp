#include <iostream>
#include <algorithm>
using namespace std;

int max_result = -1e9; //최대값 초기화
int min_result = 1e9;  //최소값 초기화

void calculate(int result, int index, int n, int a[], int op[]) {

    if (index >= n + 1) { //기저조건
        //최대값, 최소값 갱신
        min_result = min(min_result, result);
        max_result = max(max_result, result);
        return;
    }

    for (int i = 0; i < 4; i++) {
        if (op[i] > 0) {
            op[i]--;
            int temp = result; //이전 결과 저장 //temp랑 result 헷갈림 주의!!
            if (i == 0) temp += a[index];
            else if (i == 1) temp -= a[index];
            else if (i == 2) temp *= a[index];
            else if (i == 3) {
                if (temp < 0) {
                    temp* (-1);
                    temp /= a[index];
                    temp* (-1);
                }
                else temp /= a[index];
            }
            calculate(temp, index + 1, n, a, op); //재귀
            op[i]++; //복원(백트래킹)
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n; cin >> n;
    int a[12];
    for (int i = 1; i <= n; i++) cin >> a[i];

    int op[4];
    cin >> op[0] >> op[1] >> op[2] >> op[3];

    //연산
    calculate(a[1], 2, n, a, op);
    //출력
    cout << max_result << '\n' << min_result << '\n';
    return 0;
}
