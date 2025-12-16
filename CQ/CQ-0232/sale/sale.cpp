#include<bits/stdc++.h>
#include<bits/extc++.h>
using ll = long long; using ull = unsigned long long; using uint = unsigned int;
#define ld std::cin
#define jyt std::cout
#define cmd std::cerr
#define REQ(i, l, r) for (int i = l; i <  r; ++i)
#define REP(i, l, r) for (int i = l; i <= r; ++i)
#define PER(i, l, r) for (int i = l; i >= r; --i)
namespace JoKing { // JoKing 10:00 60pts -> JoKing 10:13 92pts
	const int N = 5000 + 7;
	const int inf = 1e9 + 7;
	const int P = 998244353;
	int Opt, n, m, a[N], C[N][N]; ll fac2[N << 1], Ans = 0;
	inline void init() {
		fac2[0] = 1;
		REP(i, 1, 10000) fac2[i] = (fac2[i - 1] << 1ll) % P;
		REP(i, 0, 5000) C[i][0] = 1;
		REP(i, 1, 5000) REP(j, 1, i) C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % P;
	}
	inline int calc(int i, int j) {
		ll fvv = 0;
		REP(k, std::max(0, (m - 2) - i - j), std::min(i, (m - 2) - i)) {
			int rank = i + k;
			fvv += 1ll * C[i][k] * C[j][m - 2 - rank] % P;
		}
		return fvv % P;
	}
	signed main() {
		ld >> n >> m, Ans = 0;
		REP(i, 1, n) ld >> a[i];
		std::sort(a + 1, a + n + 1), std::reverse(a + 1, a + n + 1);
		REP(i, 1, n) {
			int pos = i;
			while (pos <= n && a[pos] > a[i] / 2) ++pos;
			int opt = pos;
			PER(j, pos - 1, i + 1) {
				while (opt <= n && a[j] + a[opt] >= a[i]) ++opt;
				if (a[j] + a[opt] < a[i]) (Ans += 1ll * calc(i - 1, j - i - 1) * fac2[n - opt + 1]) %= P;
			}
		};
		jyt << (fac2[n] - Ans + P) % P << '\n';
		REP(i, 1, n) a[i] = 0;
		return 0;
	}
}
signed main() { // [200mb 200ms]
#ifdef WYY
	freopen("sale4.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	double S_TIME = clock();
	cmd << "[start running]\n";
#else
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
#endif
	std::ios::sync_with_stdio(false), ld.tie(0), jyt.tie(0);
	int T = 0; ld >> JoKing::Opt >> T, JoKing::init();
	while(T--) JoKing::main();
#ifdef WYY
	double E_TIME = clock();
	cmd << "[finished in " << E_TIME - S_TIME << "ms]\n";
//	while(true);
#endif
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
