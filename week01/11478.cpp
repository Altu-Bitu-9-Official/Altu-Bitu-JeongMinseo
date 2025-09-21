#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <set>
using namespace std; 

set <string> result;

void cut_string(vector<string>substrs, string s, int n) {

    for (int i = 0; i < s.length(); i++) {
        substrs[i] = s.substr(i, n); //i부터 n개씩 자르기 
        result.insert(substrs[i]); //set:중복없이 정렬되게 저장
    }
}

int main() {
    string s;
    cin >> s;
    vector<string> substrs(s.length());

    for (int i = 1; i <= s.length(); i++) {
        cut_string(substrs, s, i);     
    }

    cout << result.size();
    return 0;
}

////////////////
//시간초과가 난 문제... for문을 덜 쓰는 방법을 찾아야할 것 같다
