#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
//투포인터

typedef pair <int, int> ci;
const int INF = 2e9 + 1;

ci solution(int left, int right, const vector<int>& liquid) {   
    ci ans = { liquid[left], liquid[right] };
    int sum = INF; //매우 큰 수로 초기화

    while (left < right) {
        int mix = liquid[left] + liquid[right];

        if (abs(mix) < sum) { //절댓값이 더 작으면 갱신
            sum = abs(mix);
            ans = { liquid[left], liquid[right] };
        }

        if (mix > 0) right--;
        else if (mix < 0) left++;
        else break; //mix==0이면 바로 종료
    } 
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n; cin >> n;
    vector<int> liquid(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> liquid[i]; //특성값
    }
    sort(liquid.begin(), liquid.end());
    ci answer = solution(0, n - 1, liquid);
    cout << answer.first << " " << answer.second;
    return 0;
}