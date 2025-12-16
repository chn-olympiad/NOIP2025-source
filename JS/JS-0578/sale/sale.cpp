#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 998244353;
namespace Sub1 {
	const int MAXN = 15;
	ll n, m, a[MAXN], w[MAXN], idx[MAXN], pre1[MAXN], pre2[MAXN], v1[MAXN], v2[MAXN];
	void solve() {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		sort(a + 1, a + n + 1, greater<int>());
		int ans = 0;
		for (int i = 0; i < (1 << n); i++) {
			int sz1 = 0, sz2 = 0;
			for (int j = 1; j <= n; j++) {
				idx[j] = j;
				if ((i >> (j - 1)) & 1) {
					v2[++sz2] = a[j];
					w[j] = 2;
				} else {
					v1[++sz1] = a[j];
					w[j] = 1;
				}
			}
			for (int i = 1; i <= sz1; i++) {
				pre1[i] = pre1[i - 1] + v1[i];
			}
			for (int i = 1; i <= sz2; i++) {
				pre2[i] = pre2[i - 1] + v2[i];
			}
			ll ans1 = 0, rem = m, idx1 = 1, idx2 = 1;
			for (int i = 1; i <= n && rem; i++) {
				if (idx1 <= sz1 && (idx2 > sz2 || v1[idx1] * 2 > v2[idx2])) {
					ans1 += v1[idx1];
					rem--;
					idx1++;
				} else {
					if (rem >= 2) {
						ans1 += v2[idx2];
						rem -= 2;
					}
					idx2++;
				}
			}
			ll ans2 = 0;
			for (int i = 0; i * 2 <= m; i++) {
				ans2 = max(ans2, pre1[min(sz1, (int)m - i * 2)] + pre2[min(sz2, i)]);
			}
			if (ans1 == ans2) {
				ans++;
			}
		}
		cout << ans % MOD << '\n';
	}
	void run() {
		int t;
		cin >> t;
		while (t--) {
			solve();
		}
	}
}
namespace Sub2 {
	const int MAXN = 1e3 + 5;
	const ll MOD = 998244353;
	void solve() {
		int n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			int a;
			cin >> a;
		}
		ll ans = 1;
		for (int i = 1; i <= n; i++) {
			ans = ans * 2 % MOD;
		}
		cout << ans << '\n';
	}
	void run() {
		int t;
		cin >> t;
		while (t--) {
			solve();
		}
	}
}
namespace Sub3 {
	const int MAXN = 1e3 + 5;
	const ll MOD = 998244353;
	int n, m, a[MAXN], pw2[MAXN];
	void solve() { // Check for n = 2
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		sort(a + 1, a + n + 1);
		ll ans = 0;
		for (int i = 1; i < n; i++) {
			if (a[i] * 2 > a[n]) {
				int idx = lower_bound(a + 1, a + n + 1, a[n] - a[i]) - a - 1;
				idx = min(idx, i - 1);
				ans = (ans + pw2[idx]) % MOD;
			}
		}
		cout << (pw2[n] + MOD - ans) % MOD << '\n';
	}
	void run() {
		pw2[0] = 1;
		for (int i = 1; i <= 1000; i++) {
			pw2[i] = pw2[i - 1] * 2 % MOD;
		}
		int t;
		cin >> t;
		while (t--) {
			solve();
		}
	}
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c;
	cin >> c;
	if (c == 0 || (1 <= c && c <= 5)) {
		Sub1::run();
	} else if (c == 16 || c == 18) {
		Sub2::run();
	} else if ((7 <= c && c <= 9) || (14 <= c && c <= 15)) {
		Sub3::run();
	}
	return 0;
}