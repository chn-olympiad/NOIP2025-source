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

const int LN = 2e5 + 7;
typedef long long ll;

bool FIRPOS;

int n; ll m, ans, res, x[LN], y[LN];

bool ENDPOS;

int main() {
#ifndef DEBUG
	freopen("candy.in", "r", stdin);
	freopen("candy.out","w",stdout);
#endif
	std::ios::sync_with_stdio(false),
	std::cin.tie(nullptr), std::cout.tie(nullptr);
	int CLK = clock();

	std::cin >> n >> m; res = 1e18;
	lep(i, 1, n) std::cin >> x[i] >> y[i], gmn(res, x[i] + y[i]);
	std::sort(x + 1, x + 1 + n);
	lep(i, 2, n) x[i] += x[i - 1];
	lep(i, 0, n) gmx(ans, i + (m - x[i]) / res * 2);
	
	std::cout << ans << '\n';

#ifdef DEBUG
	int CLKN = clock() - CLK, Memo = std::fabs(&FIRPOS - &ENDPOS) / 1024 / 1024;
	if (CLKN > 1000) std::cerr << "TLE ";
	std::cerr << CLKN << " ms ";
	if (Memo > 500) std::cerr << "MLE ";
	std::cerr << Memo << " MB\n";
#endif
	return 0;
}

