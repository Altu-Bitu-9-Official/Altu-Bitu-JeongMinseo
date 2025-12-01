#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int solution(const vector<int>& arr, int n, int k) {
    int count[100001] = { 0 };
    int left = 0, right = 0; //투 포인터, 0부터 시작
    int ans = 0;

    //right : 원소 추가 역할
    //left : 왼쪽 원소 제거 역할 -> 반복하면 결국 겹치는 원소 제거됨
    while (right < n) {
        if (count[arr[right]] < k) { //k개 이하까지 가능
            count[arr[right]]++;
            right++;
            ans = max(ans, right - left); //최대길이 갱신
        }
        else {
            count[arr[left]]--;
            left++;
        }
    }    
    cout << ans;
    return 0;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, k; cin >> n >> k;
    vector<int> arr(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    //같은 원소는 k개 이하가 포함된 부분 수열의 최대 길이
    solution(arr, n, k);
    return 0;  
}
9 2
3 2 5 5 6 4 4 5 7

10 1
1 2 3 4 5 6 6 7 8 9