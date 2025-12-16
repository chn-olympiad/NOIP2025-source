#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define int long long

ll qpow(ll a, ll x, ll m = 998244353) {
	ll ans = 1;
	while (x) {
		if (x & 1) {
			ans = ans * x % m;
		}
		x >>= 1;
		a = a * a % m;
	}
	return ans;
}

int f[15];
pair<int, int> a[15], b[15];

int cmp(pair<int, int> a) {
	return a.first * (3 - a.second);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%lld %lld", &c, &t);
	if (c == 18) {
		while (t--) {
			int n, m;
			scanf("%lld %lld", &n, &m);
			int x;
			for (int i = 0; i < n; i++) {
				scanf("%lld", &x);
			}
			printf("%lld\n", qpow(2, n));
		}
		return 0;
	}
	while (t--) {
		int n, m;
		scanf("%lld %lld", &n, &m);
		for (int i = 0; i < n; i++) {
			scanf("%lld", &a[i].first);
			a[i].second = i;
		}
		int ans = (1 << n);
		for (int i = 0; i < (1 << n); i++) {
			for (int j = 0; j < n; j++) {
				b[j].first = a[j].first;
				b[j].second = ((i >> j) & 1) + 1;
			}
			sort(b, b + n, [](pair<int, int> a, pair<int, int> b) { return (cmp(a) != cmp(b) ? cmp(a) < cmp(b) : a.first < b.first); });
			reverse(b, b + n);
			int x = m, a1 = 0;
			for (int j = 0; j < n; j++) {
				// cerr << b[j].first << " " << b[j].second << " " << x << endl;
				if (x >= b[j].second) {
					x -= b[j].second;
					a1 += b[j].first;
				}
			}
			memset(f, 0, sizeof f);
			for (int j = 0; j < n; j++) {
				for (int k = m; k >= b[j].second; k--) {
					f[k] = max(f[k], f[k - b[j].second] + b[j].first);
				}
			}
			// cerr << endl;
			if (a1 != f[m]) {
				ans--;
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}