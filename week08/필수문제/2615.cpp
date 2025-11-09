#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    //입력
    int omok[21][21] = { 0 };
    for (int i = 1; i <= 19; i++) {
        for (int j = 1; j <= 19; j++) {
            cin >> omok[i][j];//black=1, whilte=2
        }
    }
    //연산
    int result = 0;
    int i, j;
    int ans_i = 0, ans_j = 0;

    for (i = 1; i <= 19; i++) {
        for (j = 1; j <= 19; j++) {
            if (omok[i][j] != 0) { // 돌 있으면
                // o o o
                // o 1 2   1의 기준에서 탐색하는 돌: 2
                // 2 2 2    
                int c = omok[i][j];
                //오른쪽
                if ((j - 1 < 1 || omok[i][j - 1] != c) && j + 4 <= 19) {
                    if (c == omok[i][j + 1] && c == omok[i][j + 2] && c == omok[i][j + 3] && c == omok[i][j + 4] && c != omok[i][j + 5]) {
                        result = c;
                        ans_i = i;
                        ans_j = j;
                        break;
                    }
                }
                //왼쪽 대각선 아래
                if ((i - 1 < 1 || j + 1 > 19 || omok[i - 1][j + 1] != c) && i + 4 <= 19 && j - 4 >= 1) {
                    if (c == omok[i + 1][j - 1] && c == omok[i + 2][j - 2] && c == omok[i + 3][j - 3] && c == omok[i + 4][j - 4] && c != omok[i + 5][j - 5]) {
                        result = c;
                        ans_i = i + 4;
                        ans_j = j - 4; //가장 왼쪽으로 리셋
                        break;
                    }
                }
                //아래
                if ((i - 1 < 1 || omok[i - 1][j] != c) && i + 4 <= 19) {
                    if (c == omok[i + 1][j] && c == omok[i + 2][j] && c == omok[i + 3][j] && c == omok[i + 4][j] && c != omok[i + 5][j]) {
                        result = c;
                        ans_i = i;
                        ans_j = j;
                        break;
                    }
                }
                //오른쪽 대각선 아래
                if ((i - 1 < 1 || j - 1 < 1 || omok[i - 1][j - 1] != c) && i + 4 <= 19 && j + 4 <= 19) {
                if (c == omok[i + 1][j + 1] && c == omok[i + 2][j + 2] && c == omok[i + 3][j + 3] && c == omok[i + 4][j + 4] && c != omok[i + 5][j + 5]) {
                    result = c;
                    ans_i = i;
                    ans_j = j;
                    break;
                }
                }
            }
        }
        if (result != 0) break;
    }

    //black = 1 white = 2 비김 = 0
    //가장 왼쪽 알의 가로줄, 세로줄 출력
    cout << result << "\n";
    if (result != 0) cout << ans_i << " " << ans_j;
    return 0;
}