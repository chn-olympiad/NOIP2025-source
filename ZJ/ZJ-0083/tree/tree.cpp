#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define sz size
#define fi first
#define se second
#define mem(x, y) memset(x, y, sizeof(x))
#define all(x) x.begin(), x.end()
#define pii pair<int, int>

using namespace std;

const int N = 20;

int T, n, m, fa[N], siz[N], f[N][1 << N], g[1 << N]; 
vector<int> e[N];

int calc(int x) {
	for (int i = 0; i <= n; i++)
		if (!(x >> i & 1)) return i; 
}

void dfs(int u, int pre) {
	siz[u] = 1;
	for (int i = 0; i < 1 << n; i++) f[u][i] = -1e18;
	for (int i = 0; i < n; i++) f[u][1 << i] = 0;
	for (auto v : e[u]) {
		if (v == pre) continue;
		dfs(v, u);
		for (int i = 0; i < 1 << n; i++) g[i] = -1e18;
		for (int i = 0; i < 1 << n; i++)
			if (f[u][i] != -1e18)
				for (int j = 0; j < 1 << n; j++)
					g[i | j] = max(g[i | j], f[u][i] + f[v][j]);
		for (int i = 0; i < 1 << n; i++) f[u][i] = g[i];
	}
	for (int i = 0; i < 1 << n; i++) f[u][i] += calc(i);
}

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) e[i].clear();
	for (int i = 2; i <= n; i++) cin >> fa[i], e[fa[i]].pb(i);
	dfs(1, 0);
	int ans = -1e18;
	for (int i = 0; i < 1 << n; i++) ans = max(ans, f[1][i]);
	cout << ans << '\n';
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	cin >> T;
	while (T--) solve();
	return 0;
}