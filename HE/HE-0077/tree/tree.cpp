#include <bits/stdc++.h>

using namespace std;
const int N = 8010 + 10;

int T, n, m;
int f[21][1 << 20], g[1 << 20], dp[1 << 20];
bool vis[1 << 20];
vector <int> e[N]; 

int work (int x) {
	int res = 0;
	while (x & 1) x >>= 1, res++;
	return res;
}

void dfs (int u) {
	f[u][1] = 1;
	memset (g, 0, sizeof g);
	memset (dp, 0, sizeof dp);
	memset (vis, 0, sizeof vis);
	int son = 0; vis[0] = 1;
	for (int v : e[u]) {
		dfs (v), son++;
	}
	if (son) {
		for (int v : e[u])  {
			for (int s = 0; s < (1 << n); ++s)if (vis[s]) 
				for (int s0 = 1; s0 < (1 << n); ++s0) {
					dp[s | s0] = max (dp[s | s0], f[v][s0] + g[s]);
					vis[s | s0] = 1;
				}
			for (int s0 = 1; s0 < (1 << n); ++s0) g[s0] = dp[s0];
//			if (u == 2) cout << g[3] << '\n';
		}
//		if (u == 2) {
//			cout << g[1] << ' ' << g[2] << ' ' << g[3] << '\n';
//		}
		for (int s = 1; s < (1 << n); ++s) {
			int x = work (s);
			for (int i = 1; i < n; ++i) if (s >> i & 1) f[u][s] = max (f[u][s], x + max (g[s ^ (1 << i)], g[s]));
		}
	}
}

void Main () {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) e[i].clear();
	memset (f, 0, sizeof f);
	for (int i = 2, x; i <= n; ++i) 
		cin >> x, e[x].push_back (i);
	if (m == 1) {
		cout << n + 1 << '\n';
		return;
	} dfs (1);
	int ans = 0;
	for (int i = 1; i < (1 << n); ++i) ans = max (ans, f[1][i]);
	cout << ans << '\n';
}

signed main () {
//	cout << work (3);
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> T;
	while (T--) Main ();
	return 0;
}
