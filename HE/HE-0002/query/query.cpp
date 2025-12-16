#include <bits/stdc++.h>
#define _for(i,a,b) for (int i = a; i <= b; ++i)
#define for_(i,a,b) for (int i = a; i >= b; --i)
typedef unsigned long long ull;
typedef long double ldb;
typedef long long ll;
typedef double db;
typedef std::pair <int, int> pii;
typedef std::pair <ll, ll> pll;
const int N = 5e4 + 10, _N = 3010, P = 998244353;
const ll inf = 1ll << 60;
namespace IO {
	int rnt () {
		int x = 0, w = 1; char c = getchar ();
		while (!isdigit (c)) { if (c == '-') w = -1; c = getchar (); }
		while (isdigit (c)) x = x * 10 + c - '0', c = getchar ();
		return x * w;
	}
}
namespace _BIT_ {
	int lowbit (int x) { return x & -x; }
	class BIT {
	private:
		int lim;
		std::vector <ll> F;

	public:
		BIT (int n = 0) : lim (n), F (n + 1, -inf) {}
		void Upd (int x, ll w) {
			for (; x; x -= lowbit (x))
				F[x] = std::max (F[x], w);
			return;
		}
		ll Que (int x) {
			ll M = -inf;
			for (; x <= lim; x += lowbit (x))
				M = std::max (F[x], M);
			return M;
		}
	};
}
namespace SOLVE {
	using namespace IO;
	ll n, a[N], q, F[_N][_N], W[N];
	void Main () {
		n = rnt ();
		_for (i, 1, n) a[i] = rnt ();
		q = rnt ();
		if (n <= 3000) {
			_for (i, 1, n) {
				ll S = 0;
				_for (j, 1, i - 1) S += a[j];
				_BIT_::BIT G (n);
				_for (j, i, n) {
					S += a[j] - a[j - i];
					G.Upd (j, S);
					F[i][j - i + 1] = G.Que (j - i + 1);
				}
				_for (j, n + 1, n + i - 1)
					F[i][j - i + 1] = G.Que (j - i + 1);
			}
			_for (i, 1, q) {
				int L = rnt (), R = rnt ();
				ull ans = 0;
				_for (j, 1, n) {
					ll W = -inf;
					_for (k, L, R)
						W = std::max (W, F[k][j]);
					ans ^= (j * (ull)W);
				}
				printf ("%llu\n", ans);
			}
		}
		else {
			_for (i, 1, q) {
				int L = rnt (), R = rnt ();
				ull ans = 0;
				_for (j, 1, n) W[j] = -inf;
				_for (i, L, R) {
					ll S = 0;
					_for (j, 1, i - 1) S += a[j];
					_BIT_::BIT G (n);
					_for (j, i, n) {
						S += a[j] - a[j - i];
						G.Upd (j, S);
						W[j - i + 1] = std::max (W[j - i + 1], G.Que (j - i + 1));
					}
					_for (j, n + 1, n + i - 1)
						W[j - i + 1] = std::max (W[j - i + 1], G.Que (j - i + 1));
				}
				_for (j, 1, n)
					ans ^= (j * (ull)W[j]);
				printf ("%llu\n", ans);
			}
		}
		return;
	}
}
int main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	SOLVE::Main ();
	return 0;
}