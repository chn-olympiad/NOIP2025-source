#include <bits/stdc++.h>
int cid;
namespace ruanhuaxuan {
using namespace std;
typedef long long ll;
#define fi first
#define se second
const int maxn = 5e3 + 30, mod = 998244353;
int n, m, a[maxn], w[maxn];
int id[maxn];
ll dp[maxn << 1];
ll qpow(ll x, ll n) {
	ll an = 1; x %= mod;
	while (n) {
		if (n & 1) an = an * x % mod;
		x = x * x % mod, n >>= 1;
	}
	return an;
}
void Main() {
	cin >> n >> m;
	int diffcnt = 0;
	for (int i = 1; i <= n; ++i)
		cin >> a[i], id[i] = i,
		diffcnt += (a[i] != a[i - 1]);
	sort(a + 1, a + 1 + n);
	if (diffcnt == 1 || m == n * 2 - 1) {
		cout << qpow(2, n) << '\n';
		return;
	} else if (m == n * 2 - 2) {
		cout << (qpow(2, n) - (a[1] != a[2] && a[1] * 2 > a[2]) + mod) % mod << '\n';
		return;
	}
	ll ans = 0;
	for (int S = 0, ms = (1 << n) - 1, k; S <= ms; ++S) {
		for (int i = 1; i <= n; ++i)
			w[i] = (S >> (i - 1) & 1) + 1;
		sort(id + 1, id + 1 + n, [&](int x, int y) {
			if (a[x] * w[y] ^ a[y] * w[x])
				return a[x] * w[y] > a[y] * w[x];
			else if (a[x] ^ a[y])
				return a[x] > a[y];
			return x < y;
		});
		ll get = 0, be = 0;
		k = m;
		for (int i = 1; i <= n && k; ++i) {
			if (k >= w[id[i]])
				k -= w[id[i]], get += a[id[i]];
		}
		memset(dp, 0, (m + 2) * sizeof(dp[0]));
		dp[0] = 0;
		for (int _ = 1, now = 0, i; _ <= n; ++_) {
			i = id[_], now += w[i];
			for (int j = min(now, m); j >= w[i]; --j)
				dp[j] = max(dp[j], dp[j - w[i]] + a[i]),
				be = max(be, dp[j]);
			if (be > get) break;
		}
		if (be == get) {
			++ans;
			if (ans >= mod) ans -= mod;
		}
	}
	cout << ans << '\n';
}
} using namespace ruanhuaxuan;
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int T = 1;
	cin >> cid >> T;
	while (T--) Main();
	return 0;
}

