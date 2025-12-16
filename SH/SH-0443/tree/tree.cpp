#include <bits/stdc++.h>
#define il inline
#define N 200010
using namespace std;
typedef long long ll;

// !noip@Nov29,2025:dream

il ll read() {
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch != '-' && !(ch >= '0' && ch <= '9')) ch = getchar();
	if (ch == '-') f = -1;
	else x = ch - '0';
	ch = getchar();
	while (ch >= '0' && ch <= '9')
		x = (x << 3) + (x << 1) + ch - '0', ch = getchar();
	return x * f;
}

ll _, n, m, nE, hd[N];
struct edge {
	ll to, nxt;
} e[N + N];
il void add(ll u, ll v) {
	e[++nE] = (edge){v, u};
	hd[u] = nE;
}
il ll low0(ll x) {
	ll now = 0;
	while ((x >> now) & 1) ++now;
	return now;
}
namespace SOLVEBF {
	ll ans, f[N], g[N], fa[N], siz[N];
	void dfs(ll x) {
		if (x > n) {
			for (int i = 1; i <= n; ++i)
				g[i] = f[i];
			for (int i = n; i >= 2; --i)
				g[fa[i]] |= g[i];
//			for (int i = 1; i <= n; ++i) cout << f[i] << " "; cout << "\n";
//			for (int i = 1; i <= n; ++i) cout << g[i] << " "; cout << "\n";
			ll res = 0;
			for (int i = 1; i <= n; ++i)
				res += low0(g[i]);
			ans = max(ans, res);
			return;
		}
		for (int i = 0; i < n; ++i)
			f[x] = (1 << i), dfs(x + 1);
	}
}
il void solveBF() {
	using namespace SOLVEBF;
	for (int i = 2; i <= n; ++i)
		cin >> fa[i], add(fa[i], i);
	for (int i = 1; i <= n; ++i) siz[i] = 1;
	for (int i = n; i >= 2; --i)
		siz[fa[i]] += siz[i];
	siz[0] = n;
//	for (int i = 1; i <= n; ++i) cout << siz[i] << " ";
	ans = 0;
	dfs(1); cout << ans << "\n";
}

int main() {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	_ = read();
	while (_--) {
		n = read(); m = read();
		solveBF();
	}
	return 0; 
}



