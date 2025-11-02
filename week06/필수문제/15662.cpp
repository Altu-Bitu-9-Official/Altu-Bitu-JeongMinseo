#include <iostream>
#include <vector>
using namespace std;

void rotation(vector<int>& arr, int dir) {
   
    if (dir == 1) { //시계
        int tmp = arr.back();
        for (int i = 7; i > 0; --i) arr[i] = arr[i - 1];
        arr[0] = tmp;
    }
    else { // 반시계
        int tmp = arr[0];
        for (int i = 0; i < 7; ++i) arr[i] = arr[i + 1];
        arr[7] = tmp;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int T; cin >> T; //톱니바퀴 개수
    vector<vector<int>> Tarr(T, vector<int>(8)); // T행 8열짜리 2차원 배열
   
    for (int i = 0; i < T; i++) {
        string s;  cin >> s; //s극=1, n극=0

        for (int j = 0; j < 8; j++) {
            Tarr[i][j] = s[j] - '0'; //문자 -> 정수 변환   
        }
    }
    int k; cin >> k; //회전 횟수
    int num, dir; //바퀴 번호, 회전 방향 

    ////////////회전하기/////////////////
    while (k--) {
        cin >> num >> dir;
        num--; //바퀴 0부터시작하게 만들어서..

        // 각 톱니의 이번 턴 회전 방향 (0이면 회전X)
        vector<int> rotateDir(T, 0);
        rotateDir[num] = dir;

        // 왼쪽 : i의 2, i+1의 6
        for (int i = num - 1; i >= 0; --i) {
            if (Tarr[i][2] != Tarr[i + 1][6]) rotateDir[i] = -rotateDir[i + 1];
            else break;
        }
        // 오른쪽 : i-1의 2, i의 6
        for (int i = num + 1; i < T; ++i) {
            if (Tarr[i - 1][2] != Tarr[i][6]) rotateDir[i] = -rotateDir[i - 1];
            else break;
        }

        for (int i = 0; i < T; ++i) {
            if (rotateDir[i] != 0) rotation(Tarr[i], rotateDir[i]);
        }       
    }

    //총 K번 회전시킨 이후에 12시방향이 S극인 톱니바퀴의 개수
    int cnt = 0;
    for (int j = 0; j < T; j++) {
        if (Tarr[j][0] == 1) cnt++;
    }
    cout << cnt << "\n";
    return 0;
}