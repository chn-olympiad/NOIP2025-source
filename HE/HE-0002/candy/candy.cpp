#include <bits/stdc++.h>
#define _for(i,a,b) for (int i = a; i <= b; ++i)
#define for_(i,a,b) for (int i = a; i >= b; --i)
typedef unsigned long long ull;
typedef long double ldb;
typedef long long ll;
typedef double db;
typedef std::pair <int, int> pii;
typedef std::pair <ll, ll> pll;
const int N = 1e5 + 10, P = 998244353;
const ll inf = 1ll << 60;
namespace IO {
	ll rnt () {
		ll x = 0, w = 1; char c = getchar ();
		while (!isdigit (c)) { if (c == '-') w = -1; c = getchar (); }
		while (isdigit (c)) x = x * 10 + c - '0', c = getchar ();
		return x * w;
	}
}
namespace SOLVE {
	using namespace IO;
	ll n, m, X[N], Y[N], ans;
	void In () {
		n = rnt (), m = rnt ();
		_for (i, 1, n)
			X[i] = rnt (), Y[i] = rnt ();
		return;
	}
	void Solve () {
		ll W = inf;
		_for (i, 1, n)
			W = std::min (W, X[i] + Y[i]);
		std::sort (X + 1, X + n + 1);
		ans = m / W * 2;
		_for (i, 1, n)
			ans = std::max (ans, i + (m -= X[i]) / W * 2);
		return;
	}
	void Out () {
		printf ("%lld\n", ans);
		return;
	}
}
int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	SOLVE::In ();
	SOLVE::Solve ();
	SOLVE::Out ();
	return 0;
}