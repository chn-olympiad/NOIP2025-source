#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 5005;
const int mod = 998244353;

inline void addmod(ll &x) {
	(x >= mod) && (x -= mod);
}

int c, T, n, m, a[N];

ll pw[N], ans, C[N][N];

inline void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1);
	ll ans = pw[n];
	for (int i = 2, l = 0; i <= n; ++i) {
		while (l <= n && (a[l] << 1) <= a[i]) {
			++l;
		}
		int x = m - 2 - (n - i);
		if (x < 0 || x > n) {
			continue;
		}
		for (int j = 0, r = n; j < i; ++j) {
			while (r >= 0 && a[j] + a[r] >= a[i]) {
				--r;
			}
			if (l <= r) {
				ll s = C[n - l - 1][x];
				if (r < n - 1) {
					s += mod - C[n - r - 2][x];
				}
				(ans += (mod - pw[max(j - 1, 0)]) * s) %= mod;
			}
		}
	}
	cout << ans << "\n";
}

int main() {
	assert(freopen("sale.in", "r", stdin));
	assert(freopen("sale.out", "w", stdout));
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	pw[0] = 1;
	for (int i = 1; i < N; ++i) {
		addmod(pw[i] = pw[i - 1] << 1);
	}
	for (int i = 0; i < N; ++i) {
		C[i][0] = 1;
		for (int j = 1; j <= i; ++j) {
			addmod(C[i][j] = C[i - 1][j] + C[i - 1][j - 1]);
		}
	}
	for (int i = 1; i < N; ++i) {
		for (int j = 0; j <= i; ++j) {
			addmod(C[i][j] += C[i - 1][j]);
		}
	}
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}