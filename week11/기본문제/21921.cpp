#include <iostream>
#include <vector>
using namespace std;
typedef pair<int, int> ci;
//슬라이딩 윈도우
ci solution(int n, int x, const vector<int>& visitor) {
    int cnt_visit = 0;
    int cnt_period = 1;
    for (int i = 0; i < x; i++) {
        cnt_visit += visitor[i];
    }
    int max_visit = cnt_visit;
    for (int i = x; i < n; i++) {
        cnt_visit += visitor[i] - visitor[i - x];
        //ex)x=3, cnt_visit = 0~2
        //i=3, visitor[3] 넣고 visitor[0] 빼기
        //i=4, visitor[4] 넣고 visitor[1] 빼기
        //i=5, visitor[5] 넣고 visitor[2] 빼기 // ...
        if (cnt_visit > max_visit) {
            max_visit = cnt_visit;
            cnt_period = 1; //초기화
        } else if (cnt_visit == max_visit) {
            cnt_period++;
        }
    }
    return { max_visit, cnt_period };
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, x; cin >> n >> x;
    vector<int> visitor(n + 1, 0);
    for (int i = 0; i < n; i++) {
        cin >> visitor[i];
    }
    ci answer = solution(n, x, visitor);

    if (answer.first == 0) cout << "SAD\n";
    else cout << answer.first << "\n" << answer.second;
    return 0;
}