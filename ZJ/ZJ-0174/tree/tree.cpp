#include <bits/stdc++.h>

using namespace std;

int read() {
	int x = 0, y = 1; char c = getchar();
	while(!isdigit(c)) {
		if(c == '-') y = -1;
		c = getchar();
	}
	while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
	return x * y;
}

const int N = 21;

int T, n, m, nt[N << 1], e[N << 1], h[N], tot, co[N], ans;
int num[N];

void add(int u, int v) {
	e[++tot] = v, nt[tot] = h[u], h[u] = tot;
}

int lowbit(int x) {
	return x & -x;	
}

int res;

void dfs2(int u, int fa) {
	for (int i = h[u]; i; i = nt[i]) {
		int v = e[i];
		if(v == fa) continue;
		dfs2(v, u);
		num[u] |= num[v];
	}
	num[u] |= 1 << co[u];
	res += log2(lowbit(num[u] + 1));
	return ;
}

int work() {
	res = 0;
	memset(num, 0, sizeof num);
	dfs2(1, 1);
	return res;
}

void dfs(int x) {
	if(x == n + 1) {
		ans = max(ans, work());	
		return ;
	}
	for (int i = 0; i <= n; ++i) {
		co[x] = i;
		dfs(x + 1);
		co[x] = -1;
	}
}

void solve() {
	tot = 0, ans = 0;
	memset(h, 0, sizeof h);
	memset(co, -1, sizeof co);
	n = read(), m = read();
	for (int i = 2; i <= n; ++i) {
		int x = read();
		add(x, i), add(i, x);
	}
	dfs(1);
	cout << ans << '\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while(T--) solve();
	return 0;
}
