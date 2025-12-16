#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

const int MAXN = 5e3 + 5, mod = 998244353;
int c, T, n, m, a[MAXN], w[MAXN], f[MAXN * 2];

int quickpow(int a, int b) {
	int ret = 1;
	while (b) {
		if (b & 1) ret = ret * a % mod;
		a = a * a % mod; b >>= 1;
	}
	return ret;
}

void add(int &x, int y) {
	x += y;
	if (x >= mod) x -= mod;
}

namespace m2 {
	void work() {
		sort(a + 1, a + 1 + n, greater<int>());
		int cnt = count(a + 1, a + 1 + n, a[1]);
		if (count(a + 1, a + 1 + n, a[1] / 2) > 1) {
			// cout << "!" << a[1] << endl;
		}
		int ans = 0;
		{
			// 所有 ai > a1 / 2 的都必须选上，剩下的任意
			int x = 0;
			for (int i = 1; i <= n; ++i) {
				if (a[i] > a[1] / 2) ++x;
			}
			add(ans, quickpow(2, n - x));
			// cout << "~~" << ans << endl;
		}
		{
			// 贪心和DP都选1，存在 ai+aj>a[1]，剩下的任意选
			for (int i = cnt + 1; i <= n; ++i) {
				if (a[i] <= a[1] / 2) break;
				for (int j = i + 1; j <= n; ++j) {
					if (a[i] + a[j] < a[1]) break;
					add(ans, quickpow(2, n - j));
				}
			}
		}
		add(ans, (quickpow(2, n) - quickpow(2, n - cnt) + mod) % mod);
		cout << ans << endl;
	}
}

namespace m2n1 {
	void work() {
		cout << quickpow(2, n) << endl;
	}
}

void work() {
	cin >> n >> m;
	bool flg = true;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		if (i > 1 && a[i] != a[i - 1]) flg = false;
	}
	if (flg || m == 2 * n - 1) {
		return m2n1::work();
	}
	if (m == 2) {
		return m2::work();
		#ifndef LOCAL_TEST
		return;
		#endif
	}
	int anss = 0;
	for (int S = 0; S < (1ll << n); ++S) {
		for (int i = 0; i < n; ++i) {
			if (S >> i & 1) w[i + 1] = 2;
			else w[i + 1] = 1;
		}
		fill(f, f + 1 + m, 0ll);
		for (int i = 1; i <= n; ++i) {
			for (int j = m; j >= 0; --j) {
				if (j >= w[i]) f[j] = max(f[j], f[j - w[i]] + a[i]);
			}
		}
		vector<int> v(n + 1);
		for (int i = 1; i <= n; ++i)
			v[i] = i;
		sort(v.begin() + 1, v.end(), [&](auto x, auto y) {
			if (a[x] * 1.0 / w[x] == a[y] * 1.0 / w[y]) {
				if (a[x] == a[y]) return x < y;
				return a[x] > a[y];
			}
			return a[x] * 1.0 / w[x] > a[y] * 1.0 / w[y];
		});
		int ans = 0, t = m;
		for (int i = 1; i <= n; ++i) {
			if (t >= w[v[i]]) {
				t -= w[v[i]];
				ans += a[v[i]];
			}
		}
		assert(ans <= f[m]);
		if (ans == f[m]) {
			++anss;
			// cout << "ok" << S << endl;
		}
	}
	cout << anss << endl;
}

signed main() {
#ifndef LOCAL_TEST
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> c >> T;
	while (T--) work();

	return 0;
}
