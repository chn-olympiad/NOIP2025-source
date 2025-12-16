#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
using ull = unsigned long long;

namespace PTqwq {
	
int readqwq() {
	int x = 0;
	bool f = false;
	char c = getchar();
	for (; c < '0' || c > '9'; c = getchar()) f |= (c == '-');
	for (; c >= '0' && c <= '9'; c = getchar()) x = (x << 1) + (x << 3) + (c - '0');
	if (f) {
		x = -x;
	}
	return x;
}

ll readllqwq() {
	ll x = 0;
	bool f = false;
	char c = getchar();
	for (; c < '0' || c > '9'; c = getchar()) f |= (c == '-');
	for (; c >= '0' && c <= '9'; c = getchar()) x = (x << 1) + (x << 3) + (c - '0');
	if (f) {
		x = -x;
	}
	return x;
}

void chkMin(int &x, int y) {
	if (x > y) {
		x = y;
	} 
}
void chkMax(int &x, int y) {
	if (x < y) {
		x = y;
	} 
}

const int N = 5e4 + 50;
const ll infLL = 1e18;

int n, Q;
ll a[N];

ll pre[N], st[19][N];
int vaLg[N];
ll qryMax(int L, int R) {
	int k = vaLg[R - L + 1];
	return max(st[k][L], st[k][R - (1 << k) + 1]);
}

namespace Subtask1 {
	void solveQ() {
		for (int cntI = 1; cntI <= Q; ++ cntI) {
			int qL = readqwq();
			int qR = readqwq();
			ull ans = 0;
			for (int i = 1; i <= n; ++ i) {
				ll cur = -infLL;
				for (int j = i; j >= 1; -- j) {
					int curL = j + qL - 1, curR = j + qR - 1;
					chkMax(curL, i); chkMin(curR, n);
					if (curL <= curR) {
						cur = max(cur, qryMax(curL, curR) - pre[j - 1]);
					}
				}
				ull valU = cur, valV = i;
				valU *= valV; ans ^= valU; 
			}
			printf("%llu\n", ans);
		}
	}
}

vector<pair<int, int>> qryQ;
ll info1[N], info2[N];
void slvOut() {
	ull ans = 0;
	for (int i = 1; i <= n; ++ i) {
		ull valV = i, valU = info2[i];
		valU *= valV; ans ^= valU;
	}
	printf("%llu\n", ans);
}
ull getAns() {
	ull ans = 0;
	for (int i = 1; i <= n; ++ i) {
		ull valV = i, valU = info2[i];
		valU *= valV; ans ^= valU;
	}
	return ans;
}

ll infoV[N];
int stk[N];

void InitAry(int x) {
	for (int i = 1; i <= n; ++ i) {
		if (i + x - 1 <= n) {
			infoV[i] = pre[i + x - 1] - pre[i - 1];
		} else {
			infoV[i] = -infLL;
		}
	}
	int stkL = 1, stkR = 0;
	for (int i = 1; i <= n; ++ i) {
		int qL = i - x + 1;
		chkMax(qL, 1);
		while (stkR >= stkL) {
			if (infoV[stk[stkR]] < infoV[i]) {
				stkR --;
			} else {
				break;
			}
		}
		stk[++ stkR] = i;
		while (stkL <= stkR) {
			if (stk[stkL] < qL) {
				stkL ++;
			} else {
				break;
			}
		}
		info1[i] = infoV[stk[stkL]];
	}
}

namespace Subtask2 {
	void solveQ() {
		for (auto infoQ : qryQ) {
			InitAry(infoQ.first);
			for (int i = 1; i <= n; ++ i) {
				info2[i] = info1[i];
			}
			slvOut();
		}
	}
}

namespace Subtask3 {
	ll infoAry[48][N];
	ull ans1[48][48];
	void solveQ() {
		int initLen = 36;
		initLen = min(initLen, n);
		for (int i = 1; i <= initLen; ++ i) {
			InitAry(i);
			for (int j = 1; j <= n; ++ j) {
				infoAry[i][j] = info1[j];
			}
		}
		for (int i = 1; i <= initLen; ++ i) {
			for (int j = 1; j <= n; ++ j) info2[j] = -infLL;
			for (int j = i; j <= initLen; ++ j) {
				for (int k = 1; k <= n; ++ k) {
					info2[k] = max(info2[k], infoAry[j][k]);
				}
				ans1[i][j] = getAns();
			}
		}
		for (auto infoQ : qryQ) {
			printf("%llu\n", ans1[infoQ.first][infoQ.second]);
		}
	}
}

void Solve() {
	n = readqwq();
	for (int i = 1; i <= n; ++ i) {
		a[i] = readllqwq();
	}
	Q = readqwq();
	
	pre[0] = 0;
	for (int i = 1; i <= n; ++ i) pre[i] = pre[i - 1] + a[i];
	vaLg[0] = -1;
	for (int i = 1; i <= n + 6; ++ i) {
		vaLg[i] = vaLg[i / 2] + 1;
	}
	for (int i = 0; i <= n; ++ i) st[0][i] = pre[i];
	for (int i = 1; i < 19; ++ i) {
		for (int j = 0; j + (1 << i) - 1 <= n; ++ j) {
			st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
		}
	}
	
	if (n <= 3000 && Q <= 50) {
		Subtask1::solveQ();
		return;
	}

	qryQ.clear();
	bool chkA = true;
	for (int i = 1; i <= Q; ++ i) {
		int L = readqwq();
		int R = readqwq();
		qryQ.emplace_back(L, R);
		chkA &= (L == R);
	}
	if (chkA) {
		Subtask2::solveQ();
		return;
	}
	Subtask3::solveQ();
}
	
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	PTqwq::Solve();
	
	return 0;
}
