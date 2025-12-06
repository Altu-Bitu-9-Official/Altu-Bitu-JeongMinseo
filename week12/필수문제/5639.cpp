#include <iostream>
#include <vector>
using namespace std;

vector<int> pre;

void dfs(int l, int r) {
    if (l > r) return;

    int root = pre[l];
    int m = r + 1;

    for (int i = l + 1; i <= r; i++) {
        if (pre[i] > root) {
            m = i;
            break;
        }
    }
    dfs(l + 1, m - 1);
    dfs(m, r);
    cout << root << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int x;
    while (cin >> x) pre.push_back(x);
    
    dfs(0, (int)pre.size() - 1);
    return 0;
}

