#include <iostream>
using namespace std;
//유클리드 호제법

int getGcdIter(int a, int b) { //method1 : 반복문
    
    while (b) { //b==0이면 종료
        a %= b;
        swap(a, b);
    }
    return a;
}
int getGcdRecur(int a, int b) { //method2 ; 재귀함수
    if (b == 0)
        return a;
    return getGcdRecur(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int a, b;  cin >> a >> b;

    //int gcd = getGcdIter(a, b);
    int gcd = getGcdRecur(a, b);
    int lcm = a * b / gcd; //공식 

    cout << gcd << '\n' << lcm;
    return 0;
}