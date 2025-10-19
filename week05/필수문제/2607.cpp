#include <iostream>
#include <string>
#include <stdlib.h>
using namespace std;

//종류와 개수가 같으면=> 같은 구성
//같은구성/한문자를 더하거나 빼서/바꿔서 같은구성=> 비슷한 단어
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n; cin >> n;
    int alpha[26] = { 0 }; //알파벳 빈도 배열 
    int temp[26] = { 0 }; //비교용 배열
    int ans = 0;

    string first; cin >> first;
    for (char c : first) {
        alpha[c - 'A']++;
    }

    n -= 1;
    while (n--) {        
        int temp[26] = { 0 }; //배열 초기화
        string x; cin >> x;

        for (char c : x) temp[c - 'A']++;       
        
        //길이 차 2개 이상 => 가능성 없음 
        if (abs((int)first.size() - (int)x.size()) >= 2) continue; 

        int flag = 0; //초기화
        for (int i = 0; i < 26; i++)
            flag += abs(alpha[i] - temp[i]); // 두 수 차

        if (flag <= 2) {
            ans++;
        }
    }
    cout << ans;
    return 0;
}
