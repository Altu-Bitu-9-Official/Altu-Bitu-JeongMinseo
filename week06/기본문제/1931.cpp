#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
//그리디 알고리즘

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n; cin >> n; //회의 개수
    vector<pair<int, int>> arr(n);

    //입력
    for (int i = 0; i < n; i++) {
        cin >> arr[i].second >> arr[i].first;
        //시작 시간=second, 끝나는 시간=first

    }
    sort(arr.begin(), arr.end()); //정렬: 끝나는 시간 기준 오름차순

    int cnt = 0; //최대 사용가능한 회의 최대 개수
    int finish_time = 0; //회의 끝나는 시간 저장하는 변수
    for(int i = 0; i < n; i++) {
        if (arr[i].second >= finish_time) { //회의 시작 시간이 이전 회의 끝나는 시간과 같거나 그 이후이면
            finish_time = arr[i].first; //끝나는 시간 갱신
            cnt++; //회의 개수 증가
        }
    }
    cout << cnt;
    return 0;
}