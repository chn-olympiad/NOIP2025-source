#include <bits/stdc++.h>
#define _for(i,a,b) for (int i = a; i <= b; ++i)
#define for_(i,a,b) for (int i = a; i >= b; --i)
typedef unsigned long long ull;
typedef long double ldb;
typedef long long ll;
typedef double db;
typedef std::pair <int, int> pii;
typedef std::pair <ll, ll> pll;
const int N = 8010, _N = 365, P = 998244353;
const ll inf = 1ll << 60;
namespace IO {
	int rnt () {
		int x = 0, w = 1; char c = getchar ();
		while (!isdigit (c)) { if (c == '-') w = -1; c = getchar (); }
		while (isdigit (c)) x = x * 10 + c - '0', c = getchar ();
		return x * w;
	}
}
namespace SOLVE {
	using namespace IO;
	int n, m, fa[N], siz[N];
	ll F[_N][_N][_N], H[_N][_N], ans;
	std::vector <int> G[N];
	void DFS (int u) {
		F[u][1][0] = 0, siz[u] = 1;
		for (auto v : G[u]) {
			DFS (v);
			_for (x, 0, siz[u] + siz[v]) _for (p, 0, siz[u] + siz[v])
				H[x][p] = -inf;
			_for (x, 0, siz[u]) _for (y, 0, siz[v]) {
				ll w0 = -inf, w1 = -inf;
				_for (p, 0, std::max (siz[u], siz[v])) {
					w0 = std::max (F[u][x][p], w0), w1 = std::max (F[v][y][p], w1);
					H[x + y][p] = std::max ({ H[x + y][p], w0 + F[v][y][p], F[u][x][p] + w1 });
				}
			}
			_for (x, 0, siz[u] + siz[v]) _for (p, 0, siz[u] + siz[v])
				F[u][x][p] = H[x][p];
			siz[u] += siz[v];
		}
		for_ (x, siz[u], 1) _for (p, 0, siz[u])
			F[u][x - 1][p + 1] = std::max (F[u][x - 1][p + 1], F[u][x][p]);
		_for (x, 0, siz[u]) _for (p, 0, siz[u])
			F[u][x][p] += p;
		return;
	}
	void In () {
		n = rnt (), m = rnt ();
		_for (i, 2, n)
			G[fa[i] = rnt ()].emplace_back (i);
		return;
	}
	void Solve () {
		ans = 0;
		if (m == 2) {
			int max = 0, cnt = 0;
			for (auto v : G[1]) {
				if (G[v].empty ()) {
					++ans;
					continue;
				}
				max = std::max (max, (int)G[v].size () + 1);
				ans += G[v].size () + 2;
			}
			ans += max + 1;
			return;
		}
		_for (i, 1, n + 1) _for (j, 0, n + 1) _for (k, 0, n + 1)
			F[i][j][k] = -inf;
		DFS (1), ans = 0;
		_for (i, 1, n)
			ans = std::max (ans, F[1][0][i]);
		return;
	}
	void Out () {
		printf ("%lld\n", ans);
		_for (i, 1, n) G[i].clear ();
		return;
	}
}
int main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	int T = IO::rnt ();
	while (T--) {
		SOLVE::In ();
		SOLVE::Solve ();
		SOLVE::Out ();
	}
	return 0;
}