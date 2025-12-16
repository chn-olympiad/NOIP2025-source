#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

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

const int N = 98566144;
const int infI = 5e8;

void chkMax(int &x, int y) {
	if (x < y) {
		x = y;
	}
}

int n, m, anc[8070], siz[8070];
vector<int> g[8070];
int dp[N], qL[8070], sizT, dp1[8070], dp2[8070];

int dpL[8070], dpR[8070], dpV[16070];

int qryPos(int u, int x, int y) {
	int res = x * (siz[u] + 1) + y + qL[u];
	return res;
}

int qryOK(int x, int l, int r, int sizR) {
	dpV[x] = -infI;
	int resP = -1;
	for (int i = l; i <= r; ++ i) {
		if (x - i >= 0 && x - i <= sizR) {
			if (dpV[x] < dpL[i] + dpR[x - i] || resP == -1) {
				chkMax(dpV[x], dpL[i] + dpR[x - i]); resP = i; 
			}
		}
	}
	return resP;
} 

void slv(int posL, int qR, int cL, int cR, int sizR) {
	if (posL > qR || cL > cR) {
		return;
	}
	if (posL == qR) {
		for (int i = cL; i <= cR; ++ i) {
			if (posL - i >= 0 && posL - i <= sizR) {
				chkMax(dpV[posL], dpL[i] + dpR[posL - i]);
			}
		}
		return;
	}
	if (cL == cR) {
		for (int i = posL; i <= qR; ++ i) {
			if (i - cL >= 0 && i - cL <= sizR) {
				chkMax(dpV[i], dpL[cL] + dpR[i - cL]); 
			}
		}
		return;
	}
	int mid = (posL + qR) / 2;
	int cMid = qryOK(mid, cL, cR, sizR);
	slv(posL, mid - 1, cL, cMid, sizR);
	slv(mid + 1, qR, cMid, cR, sizR);
}

void mergeDp(int sizL, int sizR) {
	for (int i = 0; i <= sizL + sizR; ++ i) dpV[i] = -infI;
	bool isConv = true;
	for (int i = 2; i <= sizR; ++ i) {
		isConv &= (dpR[i] - dpR[i - 1] <= dpR[i - 1] - dpR[i - 2]); 
	}
	if (!isConv) {
		for (int i = 0; i <= sizL; ++ i) {
			for (int j = 0; j <= sizR; ++ j) {
				chkMax(dpV[i + j], dpL[i] + dpR[j]);
			}
		}
	} else {
		slv(0, sizL + sizR, 0, sizL, sizR);
	}
}

void dfs(int u) {
	siz[u] = 1;
	for (auto v : g[u]) {
		dfs(v);
		siz[u] += siz[v];
	}
	qL[u] = sizT + 1;
	sizT = sizT + (siz[u] + 1) * (siz[u] + 1);
	for (int i = 0; i <= siz[u]; ++ i) {
		for (int j = 0; j <= siz[u]; ++ j) {
			dp[qryPos(u, i, j)] = -infI;
		}
	}
	dp[qryPos(u, 0, 1)] = 0;
	int cnt1 = 1;

	for (auto v : g[u]) {
		for (int i = 0; i <= siz[v]; ++ i) {
			dp2[i] = -infI;
		}
		for (int i = 0; i <= cnt1; ++ i) {
			dp1[i] = -infI;
		}
		for (int i = 0; i <= cnt1; ++ i) {
			for (int j = 0; j <= cnt1; ++ j) {
				dp1[j] = max(dp1[j], dp[qryPos(u, i, j)]);
			}
		}
		for (int i = 0; i <= siz[v]; ++ i) {
			for (int j = 0; j <= siz[v]; ++ j) {
				dp2[j] = max(dp2[j], dp[qryPos(v, i, j)]);
			}
		}
		
		if (n <= 360) {
			for (int i = 0; i <= cnt1; ++ i) {
				for (int j = cnt1; j >= 0; -- j) {
					for (int k = siz[v]; k >= 0; -- k) {
						int nowDp = dp[qryPos(u, i, j)] + dp2[k];
						chkMax(dp[qryPos(u, i, j + k)], nowDp);
					}
				}
			}
			for (int i = 0; i <= siz[v]; ++ i) {
				for (int j = 0; j <= siz[v]; ++ j) {
					for (int k = 0; k <= cnt1; ++ k) {
						chkMax(dp[qryPos(u, i, j + k)], dp[qryPos(v, i, j)] + dp1[k]);
					}
				}
			}
		} else {
			for (int i = 0; i <= siz[v]; ++ i) dpR[i] = dp2[i];
			for (int i = 0; i <= cnt1; ++ i) {
				for (int j = 0; j <= cnt1; ++ j) dpL[j] = dp[qryPos(u, i, j)];
				mergeDp(cnt1, siz[v]);
				for (int j = 0; j <= cnt1 + siz[v]; ++ j) {
					chkMax(dp[qryPos(u, i, j)], dpV[j]);
				}
			}
			for (int i = 0; i <= cnt1; ++ i) dpR[i] = dp1[i];
			for (int i = 0; i <= siz[v]; ++ i) {
				for (int j = 0; j <= siz[v]; ++ j) dpL[j] = dp[qryPos(v, i, j)];
				mergeDp(siz[v], cnt1);
				for (int j = 0; j <= siz[v] + cnt1; ++ j) {
					chkMax(dp[qryPos(u, i, j)], dpV[j]);
				}
			}
		}

		cnt1 += siz[v];
	}
	for (int i = 0; i + 1 <= siz[u]; ++ i) {
		for (int j = 1; j <= siz[u]; ++ j) {
			chkMax(dp[qryPos(u, i + 1, j - 1)], dp[qryPos(u, i, j)]);
		}
	}
	for (int i = 0; i <= siz[u]; ++ i) {
		for (int j = 0; j <= siz[u]; ++ j) {
			dp[qryPos(u, i, j)] += i;
		}
	}
}

void solveQ() {
	n = readqwq();
	m = readqwq();
	
	for (int i = 1; i <= n; ++ i) {
		anc[i] = 0; siz[i] = 0;
		g[i].clear();
	}
	
	for (int i = 2; i <= n; ++ i) {
		anc[i] = readqwq();
		g[anc[i]].push_back(i);
	}
	anc[1] = 0;
	
	sizT = 0;
	dfs(1);
	int ans = 0;
	for (int i = 0; i <= siz[1]; ++ i) {
		for (int j = 0; j <= siz[1]; ++ j) {
			ans = max(ans, dp[qryPos(1, i, j)]);
		}
	}
	printf("%d\n", ans);
}

void Solve() {
	int totT = readqwq();
	for (int i = 1; i <= totT; ++ i) {
		solveQ();
	}
}
	
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	PTqwq::Solve();
	
	return 0;
}
