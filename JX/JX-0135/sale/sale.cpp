// Quis ut deus
#include <bits/extc++.h>
using namespace std;

const int mod = 998244353;

struct modint {
	int v;
	modint() {
		v = 0;
	}
	modint(int f) {
		v = f;
	}
	modint operator+(modint x) {
		modint res = v + x.v;
		if (res.v >= mod) {
			res.v -= mod;
		}
		return res;
	}
	modint operator*(modint x) {
		modint res = 1ll * v * x.v % mod;
		return res;
	}
	void operator+=(modint x) {
		*this = *this + x;
	}
	void operator*=(modint x) {
		*this = *this * x;
	}
};

modint pow(modint x, int p) {
	modint res = 1;
	while (p) {
		if (p & 1) {
			res *= x;
		}
		x *= x;
		p >>= 1;
	}
	return res;
}

using i64 = long long;
#define sr cin
#define sw cout
#define endl '\n'

int a[5010];
// int lsh[24010];
// int x[8010], y[8010];
modint fac[5010], iac[5010];

modint C(int x, int y) {
	return fac[x] * iac[y] * iac[x - y];
}

// int pre[24010], suf[24010];

int w[5010];
struct node {
	int a, b;
};

bool cmp(node x, node y) {
	if (x.a == y.a) {
		return x.b > y.b;
	}
	return x.a > y.a;
}

vector<node> temp;
int ans = 0;
i64 dp[5010][10010];
int n, m;

void dfs(int p) {
	if (p == n + 1) {
		auto g = temp;
		sort(g.begin(), g.end(), cmp);
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= m; j++) {
				dp[i][j] = 0;
			}
		}
		int now = m;
		i64 res = 0;
		for (int i = 0; i < n; i++) {
			int d = 0;
			if (g[i].a / g[i].b == 2) {
				d = 1;
			} else {
				d = 2;
			}
			if (now >= d) {
				now -= d;
				res += g[i].b;
			}
		}
		for (int i = 1; i <= n; i++) {
			int d = 0;
			if (g[i - 1].a / g[i - 1].b == 2) {
				d = 1;
			} else {
				d = 2;
			}
			for (int j = 0; j <= m; j++) {
				dp[i][j] = dp[i - 1][j];
			}
			for (int j = d; j <= m; j++) {
				dp[i][j] = max(dp[i][j], dp[i - 1][j - d] + g[i - 1].b);
			}
		}
		if (dp[n][m] == res) {
			ans++;
			if (ans >= mod) {
				ans -= mod;
			}
		}
		return;
	}
	temp.push_back({a[p] * 2, a[p]});
	dfs(p + 1);
	temp.pop_back();
	temp.push_back({a[p], a[p]});
	dfs(p + 1);
	temp.pop_back();
}

void mika() {
	sr >> n >> m;
	for (int i = 1; i <= n; i++) {
		sr >> a[i];
		// lsh[i] = a[i];
		// lsh[i + n] = a[i] * 2;
		// lsh[i + 2 * n] = a[i] * 4;
	}
	if (n <= 10) {
		dfs(1);
		sw << ans << endl;
		ans = 0;
		return;
	}
	// sort(lsh + 1, lsh +_3 * n + 1);
	// int lcnt = unique(lsh + 1, lsh + 3 * n + 1) - lsh - 1;
	// for (int i = 0; i <= lcnt + 1; i++) {
	// 	pre[i] = suf[i] = 0;
	// }
	// for (int i = 1; i <= n; i++) {
	// 	x[i] = lower_bound(lsh + 1, lsh + lcnt + 1, a[i] * 2) - lsh;
	// 	y[i] = lower_bound(lsh + 1, lsh + lcnt + 1, a[i] * 4) - lsh;
	// 	z[i] = lower_bound(lsh + 1, lsh + lcnt + 1, a[i]) - lsh;
	// 	pre[x[i]]++;
	// 	suf[x[i]]++;
	// }
	// for (int i = 1; i <= lcnt; i++) {
	// 	pre[i] += pre[i - 1];
	// }
	// for (int i = lcnt; i >= 1; i--) {
	// 	suf[i] += suf[i + 1];
	// }
	modint ans = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (i == j) {
				continue;
			}
			if (a[i] * 2 > a[j] && a[i] < a[j]) {
				int x = 0, y = 0;
				int c = m - 2, d = 0;
				for (int k = 1; k <= n; k++) {
					if (k == i || k == j) {
						continue;
					}
					if (a[k] > 2 * a[i] || (a[k] == 2 * a[i] && i > k)) {
						y++;
					}
					if ((a[k] > a[i] || (a[k] == a[i] && k < i)) && (a[k] < a[j] || (a[k] == a[j] && k > j))) {
						x++;
					}
					if (a[k] > a[i] || (a[k] == a[i] && k < i)) {
						c--;
					}
					if (a[k] * 2 < a[j] || (a[k] * 2 == a[j] && k > j)) {
						d++;
					}
				}
				// sw << x << " " << y << " " << c << " " << d << endl;
				modint temp = 0;
				for (int i = max(0, -c); i <= min(x, y - c); i++) {
					temp += C(x, i) * C(y, c + i);
				}
				temp *= pow(modint(2), d);
				ans += temp;
			}
		}
	}
	sw << (pow(modint(2), n) + modint(mod - ans.v)).v << endl;
}

int main() {
	ios::sync_with_stdio(false);
	freopen("sale.in","r", stdin);
	freopen("sale.out","w", stdout);
	fac[0] = 1;
	for (int i = 1; i <= 8000; i++) {
		fac[i] = fac[i - 1] * i;
	}
	iac[8000] = pow(fac[8000], mod - 2);
	for (int i = 7999; i >= 0; i--) {
		iac[i] = iac[i + 1] * (i + 1);
	}
	int c, T;
	sr >> c >> T;
	while (T--) {
		mika();
	}
	sw.flush();
	return 0;
}