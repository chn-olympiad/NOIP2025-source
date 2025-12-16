#include <bits/stdc++.h>

using namespace std;

bool _0;

namespace michaele {

	typedef long long ll;
	typedef pair <int, int> pii;
	typedef unsigned long long ull;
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

	const int N = 5e4 + 10;

	int n, m;

	ll a[N], q[N];
	ll sum[N], ans[N];
	int L[N], R[N];

/*

7
1 2 -3 -4 5 6 7
2
2 2
1 3

4
2 4 -5 1
3
1 2
3 4
1 4


*/
	void solve () {

		n = rd ();
		rep (i, 1, n) a[i] = rd (), sum[i] = sum[i - 1] + a[i];
		

		m = rd ();
		bool ok = 1;
		rep (i, 1, m) {
			L[i] = rd (), R[i] = rd ();
			if (L[i] != R[i]) ok = false;
		}
		if (!ok) {
			rep (p, 1, m) {
				rep (i, 1, n) ans[i] = -5e18;
				rep (i, 1, n) rep (j, i, n) {
					if (j - i + 1 > R[p] || j - i + 1 < L[p]) continue;
					rep (k, i, j) ans[k] = max (ans[k], sum[j] - sum[i - 1]);
				}
				ull res = 0;
				rep (i, 1, n) res ^= (ull)i * ans[i];
				cout << res << '\n';
			}
		} else {
			rep (i, 1, n) ans[i] = a[i];
			ull res = 0;
			rep (i, 1, n) res ^= (ull)i * ans[i];
			rep (i, 1, m) cout << res << '\n';
		}
	}

}

bool _1;

int main () {

	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);

	// freopen ("df/1.in", "r", stdin);
	// freopen ("df/test.out", "w", stdout);

	michaele :: solve ();

	fprintf (stderr, "time: %.3lf ms\n", clock () / 1e3);
	fprintf (stderr, "memory: %.3lf MB\n", (&_1 - &_0) / pow (1024, 2));

	return 0;
}