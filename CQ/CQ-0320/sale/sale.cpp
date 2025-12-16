#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned ll;
const int Mod = 1e9 + 7, mod = 998244353, N = 5e3 + 10;
int c[N], n, m;
ll a[N], ans, dp[N];
struct no{
	int l, id;
	double now;
} na[N];

ll qpow(ll p, ll c) {
	ll res = 1;
	while(c) {
		if (c & 1) (res *= p) %= mod;
		p = p * p % mod, c >>= 1;
	}
	return res;
}


void dfs(int k) {
	if (k == n + 1) {
		memset(dp, 0, sizeof dp);
		for (int i = 1; i <= n; i++) {
			na[i] = {a[i], i, 1.0 * a[i] / c[i]};
			for (int j = m; j >= c[i]; j--) dp[j] = max(dp[j], dp[j - c[i]] + a[i]);	
		}
		sort(na + 1, na + n + 1, [&](no& a, no& b) {
			return a.now > b.now || a.now == b.now && a.l > b.l || a.now == b.now && a.l == b. l && a.id < b.id;
		});
		int tp = m;
		ll su = 0;
		for (int i = 1; i <= n; i++) {
			if (tp >= c[na[i].id]) tp -= c[na[i].id], su += na[i].l;
		}
		ans += dp[m] == su;
		return;
	}
	c[k] = 2;
	dfs(k + 1);
	c[k] = 1;
	dfs(k + 1);
}


int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if (c <= 5) {
		while(t--) {
			cin >> n >> m;
			for (int i = 1; i <= n; i++) cin >> a[i];
			dfs(1);
			cout << ans << endl;
		}
	} else if (7 <= c && c <= 9 || c == 14 || c == 15) {
		while(t--) {
			cin >> n >> m;
			for (int i = 1; i <= n; i++) cin >> a[i];
			sort(a + 1, a + n + 1);
			ans = qpow(2, n);
			for (int i = 1; i <= n; i++) {
				if (a[i] <= a[n] / 2 || a[i] == a[n]) continue;
				ans = ((ans - 1) % mod + mod) % mod;
				for (int j = 1; j < i; j++) {
					if (a[j] + a[i] >= a[n]) continue;
					ans = ((ans - qpow(2, j - 1)) % mod + mod) % mod;
				}
			}
			cout << ans << endl;
		}
	} else if (c == 16) {
		while(t--) {
			cin >> n >> m;
			for (int i = 1; i <= n; i++) cin >> a[i];
			cout << qpow(2, n) << endl;
		}
	} else if (c == 17) {
		while(t--) {
			cin >> n >> m;
			for (int i = 1; i <= n; i++) cin >> a[i];
			sort(a + 1, a + n + 1);
			cout << (n == 1 ? 2 : (a[1] <= a[2] / 2 || a[1] == a[2] ? qpow(2, n) : qpow(2, n) - 1)) << endl;
		}
	} else if (c == 18) {
		while(t--) {
			cin >> n >> m;
			for (int i = 1; i <= n; i++) cin >> a[i];
			cout << qpow(2, n) << endl;
		}
	}


	return 0;
}

