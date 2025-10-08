#include <iostream>
#include <vector>
#include <algorithm> //sort함수
using namespace std;

const int CNT = 9; //총 난쟁이 수

void select(vector<int>& hight) {
    int sum = 0;
    for (int i = 0; i < CNT; i++) {
        sum += hight[i];
    }

    for (int i = 0; i < CNT - 1; i++) { //첫번째 난쟁이
        for (int j = i + 1; j < CNT; j++) { //두번째 난쟁이
            if (sum - hight[i] - hight[j] == 100) {
                hight.erase(hight.begin() + j); //더 큰 인덱스의 난쟁이부터 지우기
                hight.erase(hight.begin() + i);
                return;
            }
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    vector<int> hight(CNT);
    for (int i = 0; i < CNT; i++) {
        cin >> hight[i];
    }
    //연산
    select(hight);
    sort(hight.begin(), hight.end()); //오름차순 정렬

    //출력
    for (int k : hight) {
        cout << k << "\n";
    }
    return 0;
}