#include <bits/stdc++.h>
using namespace std;
#define pb push_back
#define all(x) x.begin (), x.end ()
#define ott(i,l,r) for (int i = (l); i <= (r); i ++)
#define tto(i,l,r) for (int i = (r); i >= (l); i --)
mt19937 rd (random_device {}());
typedef long long ll;
const int N = 8800, mod = 998244353;
int n, m;
ll ans, ret;
int a[N], dep[N];
set <int> s[N];
vector <int> e[N];
void dfs (int u) {
	int mx = 0;
	for (int v : e[u]) {
		dep[v] = dep[u] + 1;
		dfs (v);
	}
}
void dfs1 (int u) {
	s[u].clear ();
	s[u].insert (a[u]);
	for (int v : e[u]) {
		dfs1 (v);
		for (int val : s[v]) s[u].insert (val);
	}
	int mx = 0;
	for (int val : s[u]) if (mx == val) ++ mx;
	ret += 1ll * mx;
}
void upd () {
	dfs1 (1);
	ans = max (ans, ret);
	ret = 0;
}
void dfs0 (int x) {
	if (x == n + 1) return upd ();
	ott (i, 0, n - 1) {
		a[x] = i;
		dfs0 (x + 1);
	}
}
int f[N];
void dfs2 (int u) {
	f[u] = dep[u];
	for (int v : e[u]) {
		dfs2 (v);
		f[u] = max (f[u], f[v]);
	}
	a[u] = f[u] - dep[u];
}
void sol () {
	cin >> n >> m;
	ott (i, 2, n) {
		int x;
		cin >> x;
		e[x].pb (i);
	}
	dfs (1);
	if (n <= 7) dfs0 (1);
	else {
		dfs2 (1);
		upd ();
	}
	cout << ans << '\n';
	ans = 0;
}
int main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	int T;
	cin >> T;
	while (T --) sol ();
	return 0;
}