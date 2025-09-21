#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <set>
using namespace std;
//일일 에너지 섭취량 = 일일 기초대사량(I)
//체중(W), 일일 기초대사량은 변하는 값
//체중 += 일일 에너지 섭취량 - 일일 에너지 소비량
//일일 에너지 소비량 = 기초대사량(I) + 활동대사량(A)
//일일 에너지 섭취량 - 일일 에너지 소비량의 절댓값 > T 이면->
//일일 기초 대사량 += (일일 에너지 섭취량 - 일일 에너지 소비량)/2


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	long long W0, I0, T;
	cin >> W0 >> I0 >> T;
	int D; long long I, A;
	cin >> D >> I >> A;

	auto div_func = [](long long x) {
		long long q = x / 2;
		if (x < 0 && x % 2 != 0) --q; //음수 나눗셈 처리
		return q;
		};

	//1: 고려 x
	long long W1 = W0;
	long long B1 = I0;
	bool danger1 = false;

	for (int day = 0; day < D; day++) {
		long long diff = I - (B1 + A);
		W1 += diff;
		if (W1 <= 0) {
			danger1 = true;
			break;
		}
	}
	if (danger1) cout << "Danger Diet\n";
	else cout << W1 << " " << B1 << "\n";

	//2: 고려 o
	long long W2 = W0;
	long long B2 = I0;
	bool danger2 = false;

	for (int day = 0; day < D; day++) {
		long long diff = I - (B2 + A);
		W2 += diff;
		if (W2 <= 0) {
		danger2 = true;
		break;
		}
		if (abs(diff) > T) {
			B2 += div_func(diff); //나눗셈 주의
		}
		if (B2 <= 0) {
		danger2 = true;
		break; 
		}
	}

	if (danger2) {
		cout << "Danger Diet\n";
	}
	else {
		cout << W2 << " " << B2 << " ";
		if (I0 > B2) cout << "YOYO\n";
		else cout << "NO\n";
	}
	return 0;
}