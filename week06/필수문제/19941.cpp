#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n, k; cin >> n >> k;
    vector<int> arr(n);
    string s;  cin >> s;

    for (int j = 0; j < n; j++) {
        arr[j] = s[j] - '0'; //문자 -> 정수 변환 
        // H=> 24 p => 32
    }

    int p = 0;// 최대 사람수

    for (int i = 0; i < n; i++) {
        if (arr[i] != 32) continue;
        
        for (int j = i - k; j <= i + k; j++) {
            if (j < 0 || j >= n)
                continue;           

            else if (arr[j] == 24) {
                p++;
                arr[j] = 0; //먹힌 햄버거는 0으로 바꾸기
                break;
            }           
        }
    }

    //출력
    cout << p;
    return 0;
}