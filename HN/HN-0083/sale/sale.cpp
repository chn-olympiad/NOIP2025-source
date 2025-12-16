#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 10005, Mod = 998244353;

struct P {
	int x, y;
} c[N];

int tid, T, n, m, a[N], f[N], fac[N], ifac[N], pw[N], s[N], ans;

void Add(int &x, int y) {
	x += y;
	if (x >= Mod) {
		x -= Mod;
	}
}

int Pow(int a, int k) {
	int res = 1;
	for (; k; k >>= 1) {
		(k & 1) && (res = 1ll * res * a % Mod);
		a = 1ll * a * a % Mod;
	}
	return res;
}

int C(int n, int m) {
	return m < 0 || n < m ? 0 : 1ll * fac[n] * ifac[m] % Mod * ifac[n - m] % Mod;
}

void Solve() {
	pw[0] = s[0] = fac[0] = ifac[0] = 1, ans = 0;
	for (int i = 1; i <= n; ++i) {
		pw[i] = 2ll * pw[i - 1] % Mod;
		s[i] = (s[i - 1] + pw[i]) % Mod;
		fac[i] = 1ll * fac[i - 1] * i % Mod;
	}
	ifac[n] = Pow(fac[n], Mod - 2);
	for (int i = n - 1; i; --i) {
		ifac[i] = 1ll * ifac[i + 1] * (i + 1) % Mod;
	}
	for (int i = 1, j = 1; i <= n; ++i) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1, [](int i, int j) { return i > j; });
	for (int l = 1; l < m && l <= n; ++l) {
		if (!C(l - 1, m - 2 - (l - 1))) {
			continue;
		}
		for (int r = l + 1, k = n; r <= n; ++r) {
			if (a[l] == a[r]) {
				continue;
			}
			if (r > k) {
				break;
			}
			if (a[r] * 2 <= a[l]) {
				break;
			}
			while (k >= r && a[r] + a[k] < a[l]) {
				--k;
			}
			if (r > k) {
				break;
			}
			Add(ans, 1ll * C(l - 1, m - 2 - (l - 1)) * (1 + (k == n ? 0 : s[n - (k + 1)])) % Mod);
		}
	}
	cout << (pw[n] - ans + Mod) % Mod << '\n';
}

void Baoli() {
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1, [](int i, int j) { return i > j; }), ans = 0;
	for (int s = 0; s < 1 << n; ++s) {
		int t1 = 0, t2 = 0;
		for (int i = 1; i <= n; ++i) {
			c[i] = {a[i], 1 + (s >> i - 1 & 1)};
		}
		int res1 = 0;
		sort(c + 1, c + n + 1, [](P i, P j) { return i.x * j.y == i.y * j.x ? i.y > j.y : i.x * j.y > i.y * j.x; });
		for (int i = 1, x = m; i <= n; ++i) {
			if (x >= c[i].y) {
				x -= c[i].y, res1 += c[i].x;
			}
		}
		fill_n(f + 1, m, 0);
		for (int i = 1; i <= n; ++i) {
			for (int j = m; j >= c[i].y; --j) {
				f[j] = max(f[j], f[j - c[i].y] + c[i].x);
			}
		}
		int res2 = 0;
		for (int i = 0; i <= m; ++i) {
			res2 = max(res2, f[i]);
		}
		if (res1 == res2) {
			++ans;
		}
	}
	cout << ans << '\n';
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin >> tid >> T;
	while (T--) {
		cin >> n >> m;
		if (n <= 10) {
			Baoli();
		} else {
			Solve();
		}
	}
	return 0;
}