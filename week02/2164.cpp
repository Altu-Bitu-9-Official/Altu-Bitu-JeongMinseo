#include <iostream>
#include <deque>
#include <string>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	deque <int> d;
	int n; cin >> n;

	for (int i = 1; i <= n; i++) {
		d.push_back(i); //1 ~ n 넣기 
	}
	while (d.size() > 1) {
		d.pop_front(); //맨 위 제거
		if (d.size() == 1) break; //안넣어도 되긴 함

		int temp = d.front();
		d.pop_front();
		d.push_back(temp);
	}
	cout << d.front();
	return 0;
}