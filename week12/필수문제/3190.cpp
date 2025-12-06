#include <iostream>
#include <deque>
#include <vector>
using namespace std;

int board[101][101];
int dx[4] = { 0, 1, 0, -1 };
int dy[4] = { 1, 0, -1, 0 };

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int N, K;
    cin >> N >> K;

    for (int i = 0; i < K; i++) {
        int x, y;
        cin >> x >> y;
        board[x][y] = 1;
    }

    int L;
    cin >> L;
    vector<pair<int, char>> turns(L);
    for (int i = 0; i < L; i++) {
        cin >> turns[i].first >> turns[i].second; 
    }

    deque<pair<int, int>> snake;
    snake.push_back({ 1, 1 });
    board[1][1] = 2;
    int dir = 0;
    int time = 0;
    int turn_idx = 0;

    while (true) {
        time++;

        int head_x = snake.back().first;
        int head_y = snake.back().second;

        int nx = head_x + dx[dir];
        int ny = head_y + dy[dir];

        if (nx < 1 || nx > N || ny < 1 || ny > N || board[nx][ny] == 2) {
            cout << time << "\n";
            break;
        }
        if (board[nx][ny] == 1) {
            board[nx][ny] = 2;
            snake.push_back({ nx, ny });
        }
        else {
            board[nx][ny] = 2;
            snake.push_back({ nx, ny });
            auto tail = snake.front();
            snake.pop_front();
            board[tail.first][tail.second] = 0;
        }
        if (turn_idx < L && turns[turn_idx].first == time) {
            if (turns[turn_idx].second == 'L') { 
                dir = (dir + 3) % 4;
            }
            else if (turns[turn_idx].second == 'D') { 
                dir = (dir + 1) % 4;
            }
            turn_idx++;
        }
    }
    return 0;
}
