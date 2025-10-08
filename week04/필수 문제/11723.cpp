#include <iostream>
using namespace std;
//원소는 1~20뿐
// => 비트20개로 표현 가능하다

void operation_f(int& bit) {
    int x;
    string cmd; cin >> cmd;

    if (cmd == "add") {
        cin >> x;
        bit |= 1 << (x - 1); //or연산 //1을 x-1만큼 이동
    }
    else if (cmd == "remove") {
        cin >> x;
        bit &= ~(1 << (x - 1)); //not후 and연산
    }
    else if (cmd == "check") {
        cin >> x; //and연산, bit의 x번째 비트가 1이면 1, 아니면 0
        cout << (bit & (1 << (x - 1)) ? 1 : 0) << "\n";
    }
    else if (cmd == "toggle") {
        cin >> x;
        bit ^= (1 << (x - 1)); //xor연산, 1->0, 0->1
    }
    else if (cmd == "all") {
        bit = (1 << 20) - 1; //20자리 전부 1이 되도록
        // 21번째 비트만 1 => 하나를 빼서 아래 20개 비트를 모두 1로 만든다
    }
    else if (cmd == "empty") {
        bit = 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int bit = 0; //집합을 비트로 표현

    //입력
    int m; cin >> m;

    //연산 및 출력
    while (m--) operation_f(bit);

    return 0;
}
