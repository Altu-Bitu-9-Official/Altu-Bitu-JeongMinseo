#include <iostream>
#include <deque>
#include <string>
#include <algorithm> //max함수 
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string A, B;
    cin >> A >> B; //너무 커서 문자열로 입력받아야함
    deque <int> dqA, dqB, dq; //결과

    for (int i = 0; i < A.length(); i++) {
        int x = A[i] - '0';
        dqA.push_back(x);
    }
    for (char c : B) dqB.push_back(c - '0');

    int carry = 0;
    int sum = 0;

    while (!dqA.empty() || !dqB.empty()) {
        int x = 0, y = 0;
        if (!dqA.empty()) {
            x = dqA.back();
            dqA.pop_back();
        }
        if (!dqB.empty()) {
            y = dqB.back();
            dqB.pop_back();
        }
        sum = x + y + carry;

        if (sum >= 10) {
            dq.push_front(sum % 10); //나머지 부분	
            carry = sum / 10; //몫 부분
        }
        else {
            dq.push_front(sum);
            carry = 0;
        }
    }
    if (carry) dq.push_front(carry);

    while (!dq.empty()) {
        cout << dq.front();
        dq.pop_front();
    }
    return 0;
}