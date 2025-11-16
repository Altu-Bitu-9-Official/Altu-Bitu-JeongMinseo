#include <iostream>
#include <algorithm>
using namespace std;


pair<int, int> find_max_len(int len[], int d[], int d2[]) {
    int max_len = 0;
    int max_index = 0, second_max_index = 0;
    for (int i = 1; i <= 6; i++) {
        max_len = max(len[i], max_len);
        if (max_len == len[i]) max_index = i;
    }
    int temp = 0;
    if (max_index >= 2) {
        temp = d[max_index - 1];
        if (d2[temp] <= 1) second_max_index = max_index - 1;
        }
    if (max_index <= 5) {
        temp = d[max_index + 1];
        if (d2[temp] <= 1) second_max_index = max_index + 1;

    }
    if (max_index == 1) {
        temp = d[6];
        if (d2[temp] <= 1) second_max_index = 6;
    }
    if (max_index == 6) {
        temp = d[1];
        if (d2[temp] <= 1) second_max_index = 1;
    }
    return { max_index, second_max_index };
}

int find_min_len(int len[], pair<int, int> p) {
    int min_width = 0;
    int first = p.first, sec = p.second;
    int diff = first - sec;

    if (diff <= 1 && diff >= -1) {
        if(first + 3 <=6 && sec +3 <=6)
            min_width = len[first + 3] * len[sec + 3];
        else if (first >= 4 && sec >= 4)
            min_width = len[first - 3] * len[sec - 3];
        else //3, 4 index인 경우뿐
            min_width = len[1] * len[6];
    }
    else { //max가 1, 6 index인 경우뿐
        min_width = len[3] * len[4];
    }
    return min_width;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    //east=1, west=2, south=3, north=4
    //1m2당 참외 개수 X 밭 면적 구하면 됨

    int k; cin >> k;
    int d[7], len[7];
    for (int i = 1; i <= 6; i++) {
        cin >> d[i] >> len[i];
    }

    int d2[7] = { 0 };
    for (int i = 1; i <= 6; i++) {
        d2[d[i]]++;
    }

    pair <int, int> p = find_max_len(len, d, d2);
    int m = len[p.first] * len[p.second];
    int n = find_min_len(len, p);

    cout << (m - n) * k;
    return 0;
}