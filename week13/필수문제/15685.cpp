#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    bool grid[101][101] = { false };

    int dx[4] = { 1, 0, -1, 0 };
    int dy[4] = { 0, -1, 0, 1 };

    while (n--) {
        int x, y, d, g; cin >> x >> y >> d >> g;
        vector<int> curve;
        curve.push_back(d);
        for (int i = 1; i <= g; i++) {
            int sz = curve.size();
            for (int j = sz - 1; j >= 0; j--) {
                curve.push_back((curve[j] + 1) % 4);
            }
        }
        grid[y][x] = true;
        int cx = x;
        int cy = y;
        for (int dir : curve) {
            cx += dx[dir];
            cy += dy[dir];
            if (cx >= 0 && cx <= 100 && cy >= 0 && cy <= 100) {
                grid[cy][cx] = true;
            }
        }
    }

    int result = 0;
    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            if (grid[i][j] && grid[i][j + 1] && grid[i + 1][j] && grid[i + 1][j + 1]) {
                result++;
            }
        }
    }
    cout << result;
    return 0;
}
