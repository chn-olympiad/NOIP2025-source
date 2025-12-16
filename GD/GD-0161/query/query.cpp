#include <bits/stdc++.h>
using namespace std;

#define ull unsigned long long
#define int long long
const int N = 5e5 + 10;
const int mod = 998244353;

int n, q;

int a[N], s[N];

int sum (int l, int r) {return s[r] - s[l - 1]; }

void solve () {
	cin >> n;
	for (int i = 1 ; i <= n ; i ++) cin >> a[i];
	for (int i = 1 ; i <= n ; i ++) s[i] = s[i - 1] + a[i];

	cin >> q;

	for (int i = 1, l, r ; i <= q ; i ++) {
		cin >> l >> r;

		ull ans = 0;
		for (int p = 1 ; p <= n ; p ++) {
			int  now = 0;
			// cerr << p << '\n';
			for (int len = l ; len <= r ; len ++) {
				// cerr << len << '\n';
				for (int lft = max(p - len, 1ll) ; lft <= p ; lft ++) {
					int rgt = lft + len - 1;
					// cerr << lft << ' ' << rgt << ' ' << sum(lft, rgt) << '\n';
					if (rgt > n) break;
					now = max((now), sum(lft, rgt));
				}
			}
			// cerr << now << '\n';
			ans = ans ^ ((ull) now ^ i);
		}

		cout << ans << '\n';
	}
}

signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	 freopen ("query.in", "r", stdin);
	 freopen ("query.out", "w", stdout);

	int t = 1;
	// cin >> t;
	while (t --) solve();
}
