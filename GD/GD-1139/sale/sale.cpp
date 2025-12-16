#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf = 1 << 30;
const ll INF = 1ll << 60;

const int mod = 998244353;
const int N = 5e3 + 3;

int fpow (int a, int n) {
	int res = 1;
	for (; n; n >>= 1, a = 1ll * a * a % mod)
		if (n & 1) res = 1ll * res * a % mod;
	return res;
}

int a[N], f[N][2], dp[N][2];

int n, m;
ll res;

struct info {
	int x, y, id, c;
	bool operator < (const info &A) const {
		if (x != A.x) return x > A.x;
		if (y != A.y) return y > A.y;
		return id < A.id;
	}
};

void dfs (int i, int r, ll w) {
	res = max(res, w);
	if (i == n) return;
	dfs(i + 1, r, w);
	if (r >= f[i][1]) dfs(i + 1, r - f[i][1], w + f[i][0]);
}

int main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, tc;
	scanf ("%d%d", &c, &tc);
	for (; tc--; ) {
		scanf ("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) scanf ("%d", &a[i]);
		if (c == 18) printf("%d\n", fpow(2, n));
		else if (c <= 5 && c) {
			for (int i = 0; i < n; i++) a[i] = a[i + 1];
			int ans = 0;
			for (int S = 0; S < 1 << n; S++) {
				vector<info> vec;
				for (int i = 0; i < n; i++)
					if (S & (1 << i))
						vec.push_back({a[i] * 2, a[i], i, 1});
					else
						vec.push_back({a[i], a[i], i, 2});
				sort(vec.begin(), vec.end());
				int r = m;
				ll d = 0;
				for (auto y : vec) if (r >= y.c) {
					r -= y.c;
					d += 1ll * y.y;
				}
				for (int i = 0; i < n; i++) {
					f[i][0] = vec[i].y;
					f[i][1] = vec[i].c;
				}
				res = 0;
				dfs(0, m, 0);
				ans += res <= d;
			}
			printf("%d\n", ans);
		}
		else if (c == 0 || (c >= 7 && c <= 9) || (c >= 14 && c <= 15)) {
			sort(a + 1, a + n + 1);
			for (int i = 1; i <= n; i++) {
				if (i == 1) {
					dp[i][0] = dp[i][1] = 1;
					continue;
				}
				dp[i][1] = (dp[i - 1][0] + dp[i - 1][1]) % mod;
				if (a[i - 1] * 2 <= a[i]) dp[i][0] = dp[i][1];
				else dp[i][0] = dp[i - 1][0];
			}
			printf("%d\n", (dp[n][0] + dp[n][1]) % mod);
		}
	}
}
