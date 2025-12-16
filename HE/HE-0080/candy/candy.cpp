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

	ll n, m;
	ll a[N], b[N], num[N], cnt;
/*

3 15
1 7
2 3
3 1

*/
	void solve () {
		n = rd (), m = rd ();
		ll mn = 5e18;
		rep (i, 1, n) {
			a[i] = rd (), b[i] = rd ();
			num[i] = a[i];
			mn = min (mn, a[i] + b[i]);
		}
		sort (num + 1, num + 1 + n);
		rep (i, 1, n) num[i] += num[i - 1];

		// rep (i, 1, n) cout << num[i] << ' ';
		// cout << endl;
		ll ans = 0, ma = m / mn;
		rep (i, 1, ma) {
			ll rem = m - mn * i, res = i * 2;
			ll ps = upper_bound (num + 1, num + 1 + n, rem) - num - 1;
			if (ps >= 1) res += ps;
			ans = max (ans, res);
		}
		cout << ans << endl;

	}

}

bool _1;

int main () {

	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);

	// freopen ("af/7.in", "r", stdin);
	// freopen ("af/test.out", "w", stdout);

	michaele :: solve ();

	fprintf (stderr, "time: %.3lf ms\n", clock () / 1e3);
	fprintf (stderr, "memory: %.3lf MB\n", (&_1 - &_0) / pow (1024, 2));

	return 0;
}