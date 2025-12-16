// O(mn \log n)
#include <bits/stdc++.h>
using namespace std;

int t, n, m, fa[8005], siz[8005], dep[8005], stk[805], tim, L[8005], R[8005], f[8005][805], F[8005][805], g[8005][805];
vector<int> G[8005], V[8005][805];

struct {
	int val[16005];
	void modify(int x, int y) {
		while (x <= n * 2) {
			val[x] += y;
			x += x & -x;
		}
	}
	int query(int x) {
		int y = 0;
		while (x) {
			y += val[x];
			x &= x - 1;
		}
		return y;
	}
} T[805];

void dfs0(int u) {
	L[u] = ++tim;
	siz[u] = 1;
	stk[dep[u]] = u;
	for (int i = 0; i <= dep[u]; i++) {
		V[stk[dep[u] - i]][i + 1].push_back(u);
	}
	for (auto v : G[u]) {
		dep[v] = dep[u] + 1;
		dfs0(v);
		siz[u] += siz[v];
	}
	R[u] = ++tim;
}

void dfs(int u) {
	for (auto v : G[u]) {
		dfs(v);
		for (int i = 1; i <= m; i++) {
			F[u][i] += f[v][i];
		}
	}
	for (auto v : G[u]) {
		for (int i = 1; i <= m; i++) {
			T[i].modify(L[v], F[u][i] - f[v][i]);
			T[i].modify(R[v], -(F[u][i] - f[v][i]));
		}
	}
	for (int i = 1; i <= m; i++) {
		int sum = i, mx = 0;
		for (auto v : G[u]) {
			sum += f[v][i];
			mx = max(mx, g[v][i + 1] - f[v][i]);
		}
		g[u][i] = sum + mx;
	}
	for (int i = 1; i <= m; i++) {
		if (V[u][i].empty()) {
			f[u][i] = i * siz[u];
		} else {
			for (auto v : V[u][i]) {
				int res = (i - 1) * i + g[v][i] + T[i].query(L[v]) - T[i].query(L[u]);
				f[u][i] = max(f[u][i], res);
			}
		}
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--) {
		memset(f, 192, sizeof(f));
		memset(F, 0, sizeof(F));
		memset(g, 192, sizeof(g));
		scanf("%d%d", &n, &m);
		m++;
		for (int i = 2; i <= n; i++) {
			scanf("%d", &fa[i]);
			G[fa[i]].push_back(i);
		}
		dfs0(1);
		dfs(1);
		printf("%d\n", g[1][1]);
		for (int i = 1; i <= n; i++) {
			G[i] = {};
			for (int j = 1; j <= m; j++) {
				V[i][j] = {};
			}
		}
		for (int i = 1; i <= m; i++) {
			memset(T[i].val, 0, sizeof(T[i].val));
		}
		tim = 0;
	}
}
