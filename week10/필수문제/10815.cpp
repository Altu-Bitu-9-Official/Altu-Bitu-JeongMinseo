#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n;
vector<int> card;

bool binary(int left, int right, int target) {//직접 구현

    while (left <= right) {
        int mid = (left + right) / 2;

        if (card[mid] == target) {
            return true;
        }
        else if (card[mid] < target) {
           left = mid + 1;         
        }
        else {
           right = mid - 1;
        }
    }
    return false;
}
vector<int> calculate(int m, vector<int>& integer) {
    vector<int>result(m);
    for (int i = 0; i < m; i++) { //이분 탐색      
        if (binary(0, n - 1, integer[i]))result[i] = 1;
        else result[i] = 0;
    }
    return result;
}
void print(vector<int>& v) {
    for (int i : v)
        cout << i << " ";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    cin >> n;
    card.resize(n); //크기 재조정

    for (int i = 0; i < n; i++) {
        cin >> card[i]; //상근이의 숫자 카드
    }
    int m; cin >> m;
    vector<int> integer(m);
    for (int i = 0; i < m; i++) {
        cin >> integer[i]; //가지고 있는지 없는지 확인
    }

    //연산 및 출력
    sort(card.begin(), card.end());
    vector <int> result = calculate(m, integer);
    print(result);
    return 0;
}