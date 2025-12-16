#include<bits/stdc++.h>

#define int long long

namespace IO {
	inline int read() {
		int ret = 0, f = 1;char ch = getchar();
		while (ch < '0' || ch > '9') {
			if (ch == '-') f = -f;
			ch = getchar();
		}
		while (ch >= '0' && ch <= '9') {
			ret = (ret << 1) + (ret << 3) + (ch ^ 48);
			ch = getchar();
		}
		return ret * f;
	}
	void write(int x) {
		if (x < 0) putchar('-'), x = -x;
		if (x > 9) write(x / 10);
		putchar(x % 10 + '0');
	}
}

using namespace IO;
using namespace std;

const int maxn = 1e4 + 5;

int T, n, m, ans, Ans[maxn], ANS;
int p[maxn], dep[maxn], Mxdep[maxn], hvy[maxn];
vector<int> son[maxn];

void dfs1(int x) {
	Mxdep[x] = dep[x] = dep[p[x]] + 1;
	
	for (auto v : son[x]) {
		dfs1(v);
		if (Mxdep[x] < Mxdep[v]) {
			Mxdep[x] = Mxdep[v];
			hvy[x] = v;
		}
	}
	
//	cout << x << ' ' << hvy[x] << ' ' << dep[x] << ' ' << Mxdep[x] << '\n';
}

int dfs2(int x) {
	int cnt = 1;
	
	if (hvy[x]) cnt = dfs2(hvy[x]) + 1;//, cout << x << ' ' << hvy[x] << ' ' << cnt << '\n';
	
	for (auto v : son[x]) if (v ^ hvy[x]) {
		if (Mxdep[v] == dep[v]) cnt++;
		else dfs2(v);
	}
	
	Ans[x] = cnt;
	return cnt;
}

//int t[maxn][maxn], a[maxn];

//int Mex() {
//	int cnt = 0;
//	while (t[cnt]) cnt++;
//	return cnt;
//}
//
//void Solve(int x) {
//	t[x][a[x]] = 1;
//	
//	for (auto v : son[x]) {
//		Solve(v);
//		for (int i = 0;i < n;i++) t[x][i] |= t[v][i];
//	}
//	
//	ans += Mex();
//}

//void solve(int x) {
//	if (x == n + 1) {
//		memset(t, 0, sizeof(t));ans = 0;
//		Solve(1);
//		ANS = max(ANS, ans);
//		return;
//	}
//	for (int i = 0;i < n;i++) {
//		a[x] = i;
//		solve(x + 1);
//	}
//}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	T = read();dep[0] = -1;
	
	while (T--) {
		n = read(), m = read();
		
		ans = 0;
		for (int i = 1;i <= n;i++) {
			son[i].clear(), son[i].shrink_to_fit();
			hvy[i] = 0, Mxdep[i] = 0, Ans[i] = 0, dep[i] = 0;
			if (i ^ 1) p[i] = read(), son[p[i]].push_back(i);
		}
		
//		if (n <= 7) {
//			solve(1);
//			write(ans), putchar(10);
//			continue;
//		}
		
		if (m == 1) {
			write(n + 1);
			putchar(10);
			continue;
		}
		
		dfs1(1);
		dfs2(1);
		
		for (int i = 1;i <= n;i++) ans += Ans[i];//, cout << Ans[i] << ' ';putchar(10);
		
		write(ans), putchar(10);
	}
	
	return 0;
}
