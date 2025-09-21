#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int get_number_sum(string s) { //두 번째 기준 
    int sum = 0;
    for (char c : s) {
        if (isdigit(c)) {
            sum += c - '0'; //숫자인 경우에만 합산 
        }
    }
    return sum;
}

bool compare(string a, string b) { 
    if (a.length() != b.length()) {
        return a.length() < b.length(); //첫 번째 기준
    }

    int sum_a = get_number_sum(a);
    int sum_b = get_number_sum(b);
    if (sum_a != sum_b) {
        return sum_a < sum_b; //두 번째 기준 
    }

    return a < b; //세 번째 기준
}

int main() {
    int n;
    cin >> n;
    vector<string> serial_num(n); //시리얼 번호 
    
    for (int i = 0; i < n; i++) {
        cin >> serial_num[i];
    }

    sort(serial_num.begin(), serial_num.end(), compare); //sort의 기능 중 하나     
   
    for (int i = 0; i < n; i++) {
        cout << serial_num[i] << "\n";
    }
    return 0;
}
