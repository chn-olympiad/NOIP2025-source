#include <bits/stdc++.h>
#define int long long

using namespace std;

int n, m, f[8001], now[8001], siz[8001], d[8001], mx[8001], top[8001];
vector<int > T[8001];

void dfs(int u, int fa) {
	d[u] = d[fa] + 1; siz[u] = 1;
	for (int v : T[u])
		dfs(v, u), siz[u] += siz[v];
}

void work(int u) {
	for (int v : T[u]) {
		work(v); 
		if (f[v] > f[mx[u]]) {
			if (mx[u]) {
				if (siz[mx[u]] * d[u] <= f[mx[u]])
					f[u] += f[mx[u]];
				else
					now[u] += siz[mx[u]];
			} mx[u] = v;
		} else
			if (siz[v] * d[u] <= f[v])
				f[u] += f[v];
			else
				now[u] += siz[v];
	} now[u] += now[mx[u]] + 1, f[u] += f[mx[u]] + now[u];
}

void re(int u, int t) {
	top[u] = t;
	if (mx[u])
		re(mx[u], t);
	for (int v : T[u])
		if (v != mx[u])
			re(v, v);
}

void calc(int u) {
	if (mx[u])
		calc(mx[u]);
	for (int v : T[u])
		if (v != mx[u]) {
			calc(v);
			if (siz[v] * (d[u] - d[top[u]] + 1) <= f[v])
				f[u] += f[v];
			else
				now[u] += siz[v];
		} now[u] += now[mx[u]] + 1, f[u] += now[u] + f[mx[u]];
}

void solve() {
	memset(f, 0, sizeof(f));
	memset(now, 0, sizeof(now));
	memset(d, 0, sizeof(d));
	memset(mx, 0, sizeof(mx));
	memset(top, 0, sizeof(top));
	cin >> n >> m;
	for (int i = 2, p; i <= n; i++)
		cin >> p, T[p].push_back(i);
	dfs(1, 0); work(1);
	memset(now, 0, sizeof(now));
	memset(f, 0, sizeof(f));
	re(1, 1); calc(1);
	cout << f[1] << '\n';
	for (int i = 1; i <= n; i++)
		T[i].clear();
}

signed main() {
	cin.tie(0)->sync_with_stdio(false); cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while (T--)
		solve();
	return 0;
}
