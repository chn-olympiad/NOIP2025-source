#include <bits/stdc++.h>

#define inf 0x3f3f3f3f
using lnt = long long;

int _rp_read() {
	static int x;
	static int f, ch; x = f = 0;
	while (!isdigit(ch)) {
		if (ch == '-') f = 1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x;
}
#define input() _rp_read()

/******************  head  **********************/

const int max_n = 14;

std::vector<int> G[max_n];

int n, m;

int count(int k) {
	for (int i = 0; i <= n; ++i) {
		if (!(k >> i & 1)) return i;
	}
	return 0;
}

int v[max_n], ans, res;

int dfs(int u) {
	int t = 1 << v[u];
	for (int to : G[u]) {
		t |= dfs(to);
	}
	res += count(t);
	return t;
}

void _dfs(int u) {
	if (u == n) {
		res = 0;
		dfs(0);
		ans = std::max(ans, res);
		return;
	}
	for (int i = 0; i < n; ++i) {
		v[u] = i;
		_dfs(u + 1);
	}
}

void solve2() {
	printf("%d\n", n * 2 + 1);
}

void solve() {
	n = input(), m = input();
//	if (m == 2) {
//		solve2();
//		return;
//	}

	for (int i = 0; i < n; ++i) {
		G[i].clear();
	}
	
	for (int i = 1; i < n; ++i) {
		int p = input() - 1;
		G[p].push_back(i);
	}
	ans = 0;
	_dfs(0);
	
	printf("%d\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = input();
	for (int i = 0; i < T; ++i) {
		solve();
	}
	
	return 0;
}

























