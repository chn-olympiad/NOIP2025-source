#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio (0), cin.tie (0), cout.tie (0)
#define res register int
#define rep(i, l, r) for (res i = (l); i <= (r); ++ i)
#define drep(i, l, r) for (res i = (r); i >= (l); -- i)
#define _tm clock() * 1.0 / CLOCKS_PER_SEC
#define iv inline void
#define pb push_back
using ll = long long; using ull = unsigned long long;
using namespace std;
bool _bg;
const int N = 8005, P = 998244353; const ll inf = 1e18;
template <typename T> iv cmin (T &x, T y) { x = x < y ? x : y; }
template <typename T> iv cmax (T &x, T y) { x = x > y ? x : y; }
iv inc (int &x, int y) { x = x + y >= P ? x + y - P : x + y; }
iv dec (int &x, int y) { x = x - y < 0 ? x - y + P : x - y; }
int n, m, fa[N], f[N], g[N], p[N], siz, ans, s2;
vector <int> G[N];
void dfs (int u) {
	for (auto v : G[u]) dfs (v);
	siz ++; f[u] = siz - 1;
}
iv calc (int u) {
	g[f[u]] = 1;
	for (auto v : G[u]) calc (v);
}
void dfs2 (int u) {
	rep(i, 0, n) g[i] = 0; calc (u);
	rep(i, 0, n) if (!g[i]) { ans += i; break; }
	for (auto v : G[u]) dfs2 (v);
}
iv calc2 (int u) {
	for (auto v : G[u]) calc (v), g[f[v]] = 1;
}
void dfs3 (int u) {
	int t = -1;
	for (auto v : G[u]) {
		dfs3 (v);
		if (!G[v].empty ()) cmax(t, f[v]);
	}
	for (auto v : G[u]) if (G[v].empty ()) f[v] = ++ t;
	rep(i, 0, n) g[i] = 0;
	calc2 (u);
	rep(i, 0, n) if (!g[i]) { f[u] = i; break; }
}
iv clear () {
	rep(i, 1, n) G[i].clear (); ans = siz = 0;
}
iv solve () {
	clear (); cin >> n >> m;
	rep(i, 2, n) cin >> fa[i], G[fa[i]].pb (i);
	dfs (1); dfs2 (1);
	rep(i, 1, n) f[i] = 0; s2 = ans; ans = 0;
	dfs3 (1); dfs2 (1);
	cout << max (ans, s2) << '\n';
}
bool _ed;
signed main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	FASTIO;
	int T; cin >> T;
	while (T --) solve ();
	cerr << "\nTime: " << _tm << "s\n";
	cerr << "Memory: " << (&_bg - &_ed) / 1024.0 / 1024 << "MB\n";
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
