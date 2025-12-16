#include <bits/stdc++.h>
#define lep(i, a, b) for (int i = (a), ed##i = (b); i <= ed##i; ++i)
#define rep(i, a, b) for (int i = (a), ed##i = (b); i >= ed##i; --i)
#define pb push_back
#define vec(typ) std::vector <typ>
#define arr(typ, num) std::array<typ, num>
#define fi first
#define se second
#define mk std::make_pair
#define gmx(a, b) a = std::max(a, b)
#define gmn(a, b) a = std::min(a, b)

const int LN = 1e4 + 7;
typedef long long ll;

bool FIRPOS;

int n, m, f[20][LN], fa[LN], g[LN];
vec(int) e[LN];

bool ENDPOS;

int val(int S) { lep(k, 0, n) if ((S >> k & 1) ^ 1) return k; return -1; }
void dfs(int u) {
	f[u][0] = 0;
	for (int v : e[u]) {
		dfs(v);
		std::memset(g, 128, sizeof(g));
		rep(S, (1 << n) - 1, 0) if (f[u][S] >= 0)
			rep(T, (1 << n) - 1, 0) if (f[v][T] >= 0)
				gmx(g[S | T], f[u][S] + f[v][T]);
		lep(S, 0, (1 << n) - 1) gmx(f[u][S], g[S]);
	}
	rep(S, (1 << n) - 1, 0) if (f[u][S] >= 0) lep(k, 0, n - 1) {
		if ((S >> k & 1) ^ 1) gmx(f[u][S | (1 << k)], f[u][S] + val(S | (1 << k)));
	}
//	std::cerr << u << '\n';
//	lep(S, 0, (1 << n ) - 1) if (f[u][S] >= 0) std::cerr << S << ' ' << f[u][S] << "!\n";
}

int main() {
#ifndef DEBUG
	freopen("tree.in", "r", stdin);
	freopen("tree.out","w",stdout);
#endif
	std::ios::sync_with_stdio(false),
	std::cin.tie(nullptr), std::cout.tie(nullptr);
	int CLK = clock(), Test;

	std::cin >> Test;
	
	while (Test--) {
		std::cin >> n >> m;
		lep(i, 2, n) std::cin >> fa[i], e[fa[i]].pb(i);
		std::memset(f, 128, sizeof(f));
		dfs(1);
	
		int ans = 0;
		lep(S, 0, (1 << n) - 1) gmx(ans, f[1][S]);
		std::cout << ans << '\n';
		lep(i, 1, n) e[i].clear();
	}

#ifdef DEBUG
	int CLKN = clock() - CLK, Memo = std::fabs(&FIRPOS - &ENDPOS) / 1024 / 1024;
	if (CLKN > 1000) std::cerr << "TLE ";
	std::cerr << CLKN << " ms ";
	if (Memo > 500) std::cerr << "MLE ";
	std::cerr << Memo << " MB\n";
#endif
	return 0;
}
/*
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
