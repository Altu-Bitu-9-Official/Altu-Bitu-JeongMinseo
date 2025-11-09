#include <iostream>
#include <vector>
#include <string>
using namespace std;
//포기

int game_over(int& m, vector <pair <int, int>>& deck) {
    if()
    if (deck.first.size() == 0) return 1; //도도 승
    else if (deck.second.size() == 0) return 2; //수연 승
    return 0; //계속 진행
}
string ring_the_bell(int& i, vector <pair <int, int>>& ground) { //종 치기
    if (ground[i].first + ground[i].second == 5 && ground.size() != 0) {
        //수연
        for (int j = 0; j < ground.size(); j++) {
            deck.second.push_back(ground[j].first);
            deck.second.push_back(ground[j].second);
        }
        ground.pop_back();
        return "su";
    }
    else if (ground[i].first == 5 || ground[i].second == 5) {
        //도도
        deck.first.push_back(ground.second);
        deck.first.push_back(ground.first);
        ground.pop_back();
        return "dd"
    }

    return "no"; //종 안침
}

int do_game(int&cnt, int& result, vector <pair <int, int>>& deck) { //할리갈리 게임
  
    vector <pair <int, int>> ground; //그라운드의 카드 더미
    //카드: 덱->그라운드

    for (int i = 1; i <= n; i++) { //그라운드는 아래부터 
        ground[i].first = deck[i].first; //도도
        result = ring_the_bell(i, ground);
        if (result == "dd" || result == "su") {
            cnt++;
            if (game_over(deck) != 0) break;
        }
        ground[i].second = deck[i].second; //수연
        result = ring_the_bell(i, ground);
        if (result == "dd" || result == "su") {
            cnt++;
            if (game_over(deck) != 0) break;
        }
    }

    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    //입력
    int n, m;  cin >> n >> m; // 카드 개수, 게임 홧수
    vector <pair <int, int>> deck(2 * n + 1); //각각의 처음 덱. 한 사람의 카드 개수: 0 ~ 2n
    for (int i = n; i > 0; i--) { //위에서부터
        cin >> deck[i].first >> deck[i].second; //도도, 수연
    }

    //연산 및 출력
    string result;
    int cnt = 0;
    while (cnt < m) {
        do_game(cnt, result, deck);
    }

    //만약 이미 한 사람이 0장이면 루프 탈출
    if (result == "dd") cout << "do";
    else if (result == "su") cout << "su";
    else cout << "dosu";

    

    return 0;
}