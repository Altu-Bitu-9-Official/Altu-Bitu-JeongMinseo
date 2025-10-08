#include <iostream>
#include <string>
#include <map> //map: key와 value로 이루어진 트리
using namespace std;

pair<int, int> string_to_coord(string s) {
    int x = s[0] - 'A'; //A = 0...
    int y = s[1] - '1'; //1 = 0...
    return { x, y };
}

string coord_to_string(pair<int, int> c) {
    string s;
    s = char(c.first + 'A');
    s += char(c.second + '1');
    return s;
}

void moving_operation(const map<string, pair<int, int>>& chess, pair <int, int>& k, pair <int, int>& s) {
    //map을 복사하는 건 낭비, 참조 전달 //map을 수정하진 않으니까 const로 받기
    string m;  cin >> m;

    int dx = chess.at(m).first;
    int dy = chess.at(m).second;//const로 정의했기 때문에 []는 에러 발생
    int after_dx = k.first + dx;
    int after_dy = k.second + dy;

    if (after_dx < 0 || after_dx > 7 || after_dy < 0 || after_dy >7) {
        //킹이 체스판 밖으로 나간 경우
        return;
    }
    else if (after_dx == s.first && after_dy == s.second) {
        //돌과 같은 곳으로 이동한 경우
        int sx = s.first + dx;
        int sy = s.second + dy;
        if (sx < 0 || sx >= 8 || sy < 0 || sy >= 8) {
            //돌이 체스판 밖으로 나간 경우
            return;
        }
        s = { sx, sy }; //밖으로 안나간 경우, 돌 이동
    }
    k = { after_dx, after_dy }; //킹 이동
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    string king, stone; int n;
    cin >> king >> stone >> n;

    map<string, pair<int, int>> chess = {
         {"R", {1,0}}, {"L", {-1,0}}, {"B", {0,-1}}, {"T", {0,1}},
        {"RT", {1,1}}, {"LT", {-1,1}}, {"RB", {1,-1}}, {"LB", {-1,-1}}
    };

    pair <int, int> k = string_to_coord(king);
    pair <int, int> s = string_to_coord(stone); //좌표로 전환

    //연산
    while (n--) {
        moving_operation(chess, k, s);
    }

    //출력
    cout << coord_to_string(k) << "\n" << coord_to_string(s);
    return 0;
}
