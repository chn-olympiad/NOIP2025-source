#include<bits/stdc++.h>
#include<bits/extc++.h>
using ll = long long; using ull = unsigned long long; using uint = unsigned int;
#define ld std::cin
#define jyt std::cout
#define cmd std::cerr
#define REQ(i, l, r) for (int i = l; i <  r; ++i)
#define REP(i, l, r) for (int i = l; i <= r; ++i)
#define PER(i, l, r) for (int i = l; i >= r; --i)
namespace JoKing { // JoKing 8:46 Accepted
	const int N = 2e5 + 7;
	const ll inf = 1e18 + 7;
	int n; ll m;
	struct Candy { ll x, y; } c[N], d[N];
	signed main() { ll MinZ = inf;
		ld >> n >> m;
		REP(i, 1, n) ld >> c[i].x >> c[i].y, MinZ = std::min(MinZ, c[i].x + c[i].y);
		std::sort(c + 1, c + n + 1, [](Candy X, Candy Y) { return X.x < Y.x; });
		ll Ans = 0, Sum = 0;
		REP(i, 0, n) {
			if (i) Sum += c[i].x;
			if (Sum > m) break;
			Ans = std::max(Ans, ((m - Sum) / MinZ) * 2ll + i);
		}
		jyt << Ans << '\n';
		return 0;
	}
}
signed main() { // [31ms <10mb]
#ifdef WYY
//	freopen("candy7.in", "r", stdin);
//	freopen("candy.out", "w", stdout);
	double S_TIME = clock();
	cmd << "[start running]\n";
#else
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
#endif
	std::ios::sync_with_stdio(false), ld.tie(0), jyt.tie(0);
	JoKing::main();
#ifdef WYY
	double E_TIME = clock();
	cmd << "[finished in " << E_TIME - S_TIME << "ms]\n";
//	while(true);
#endif
	return 0;
}

