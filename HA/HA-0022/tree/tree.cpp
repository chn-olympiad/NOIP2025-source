#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 2e5 + 10;
int n, m, fa[N], c[N];
vector <int> G[N];
vector <int> lf;
LL ans = 0, sum = 0;
bool vis[N];

namespace Sol1 {
	void ask (int u) {
		vis[c[u]] = 1;
		for (int v : G[u]) {
			ask (v); 
		}
	}
	void Dfs (int u) {
		int res = 0;
		if (!G[u].size ()) {
			sum += (!c[u]);
			return ;
		}
		for (int v : G[u]) {
			Dfs (v);
			res = max (res, c[v]);
		}
		c[u] = res + 1;
		for (int i = 0; i <= n; ++i) vis[i] = 0;
		ask (u);
		for (int i = 0; i <= n; ++i) {
			if (!vis[i]) {
				sum += i;
				break;
			}
		}
	}
	void dfs (int x) {
		if (x >= (int) lf.size ()) {
			sum = 0;
			Dfs (1);
			ans = max (ans, sum);
			return ;
		}
		for (int i = 0; i < n; ++i) {
			c[lf[x]] = i;
			dfs (x + 1);
		}
	}
	void solve () {
		cin >> n >> m; ans = 0;
		for (int i = 1; i <= n; ++i) G[i].clear ();
		lf.clear ();
		for (int i = 2; i <= n; ++i)
			cin >> fa[i], G[fa[i]].push_back (i);
		for (int i = 1; i <= n; ++i)
			if (!G[i].size ()) lf.push_back (i);
		dfs (0);
		cout << ans << '\n';
	}
}

int siz[N];

void pre_dfs (int u) {
	siz[u] = 1;
	for (int v : G[u])
		pre_dfs (v), siz[u] += siz[v];
}
void Dfs (int u) {
	if (!G[u].size ()) {
		if (vis[u]) sum++;
		return ;
	}
	int res = 0;
	for (int v : G[u]) {
		Dfs (v);
		if (!vis[v]) res += siz[v];
		else c[u] = max (c[u], c[v]);
	}
	if (res == siz[u] - 1) vis[u] = 0;
	else {
		vis[u] = 1;
		c[u] += res + 1;
		sum += c[u] + 1;
	}
}

void solve2 () {
	cin >> n >> m; ans = 0;
	for (int i = 1; i <= n; ++i) G[i].clear ();
	lf.clear ();
	for (int i = 2; i <= n; ++i)
		cin >> fa[i], G[fa[i]].push_back (i);
		
	pre_dfs (1);
	int tot = 0;
	for (int i = 1; i <= n; ++i)
		if (!G[i].size ()) lf.push_back (i), ++tot;
	for (int mask = 0; mask < (1 << tot); ++mask) {
		sum = 0;
		fill (vis + 1, vis + n + 1, 0);
		fill (c + 1, c + n + 1, 0);
		for (int i = 0; i < tot; ++i) {
			if ((mask >> i) & 1) vis[lf[i]] = 1;
		}
		Dfs (1);
		ans = max (ans, sum);
	}
	cout << ans << '\n';
}
int main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	ios::sync_with_stdio (false);
	cin.tie (0); cout.tie (0);
	
	int T; cin >> T;
	if (n <= 7) {
		while (T--) Sol1::solve ();
		return 0;
	}
	while (T--) solve2 ();
	return 0;
}
