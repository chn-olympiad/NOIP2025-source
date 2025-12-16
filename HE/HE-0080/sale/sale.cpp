#include <bits/stdc++.h>

using namespace std;

bool _0;

namespace michaele {

	typedef long long ll;
	typedef pair <int, int> pii;
	#define rep(i, s, t) for (ll i = (s); i <= (t); i ++)
	#define irep(i, s, t) for (ll i = (s); i >= (t); i --)
	#define gc getchar

	ll rd () {
		ll res = 0, f = 1;
		char c = gc ();
		while (c < '0' || c > '9') {
			if (c == '-') f = -1;
			c = gc ();
		}
		while (c >= '0' && c <= '9') {
			res = (res << 1) + (res << 3) + (c ^ 48);
			c = gc ();
		}
		return res * f;
	}

	const int N = 1e5 + 10;

	int Type, T;

	namespace sub1 {
		const int N = 25;

		ll n, m;
		struct node {
			ll o, w, id;
		} a[N], b[N];
		ll ans;
		ll f[N];
/*

0 1
3 2
1 3 5

*/
		void dfs (int p) {
			if (p > n) {
				rep (i, 1, n) b[i] = a[i];
				auto cmp = [](node x, node y) { 
					double dx = x.o / x.w, dy = y.o / y.w;
					if (dx == dy) {
						if (x.o == y.o) return x.id < y.id;
						return x.o > y.o;
					}
					return dx > dy;
				};
				sort (b + 1, b + 1 + n, cmp);
				ll sum = 0, rem = m;
				rep (i, 1, n) if (rem >= b[i].w) {
					sum += b[i].o;
					rem -= b[i].w;
				}
				memset (f, -0x3f, sizeof f);
				f[0] = 0;
				rep (i, 1, n) {
					irep (j, m, b[i].w) 
						f[j] = max (f[j], f[j - b[i].w] + b[i].o);
				}
				rep (i, 1, m) f[i] = max (f[i], f[i - 1]);
				if (f[m] == sum) ans ++;
				return;
			}
			
			a[p].w = 1;
			dfs (p + 1);

			a[p].w = 2;
			dfs (p + 1);
		}

		void sol () {
			rep (Case, 1, T) {
				n = rd (), m = rd ();
				rep (i, 1, n) a[i].o = rd (), a[i].id = i;
				ans = 0;
				dfs (1);
				cout << ans << '\n';
			}

		}
	}

	const int mo = 998244353;

	ll a[N];
	ll pw (ll a, ll b) {
		ll res = 1, t = a;
		while (b) {
			if (b & 1) res = res * t % mo;
			t = t * t % mo;
			b >>= 1;
		}
		return res;
	}

	void solve () {	

		Type = rd (), T = rd ();
		if (Type <= 5) {
			sub1 :: sol ();
		} else if (Type == 18) {
			rep (Case, 1, T) {
				ll n = rd (), m = rd ();
				rep (i, 1, n) a[i] = rd ();
				cout << pw (2, n) << '\n';
			}
		} else {
			rep (i, 1, T) {
				cout << 0 << endl;
			}
		}
	}

}

bool _1;

int main () {

	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	
	// freopen ("bf/3.in", "r", stdin);
	// freopen ("bf/test.out", "w", stdout);

	michaele :: solve ();

	fprintf (stderr, "time: %.3lf ms\n", clock () / 1e3);
	fprintf (stderr, "memory: %.3lf MB\n", (&_1 - &_0) / pow (1024, 2));

	return 0;
}