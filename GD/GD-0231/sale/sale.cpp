#include <bits/stdc++.h>

using namespace std;

#define lowbit(x) ((x) & -(x))
typedef long long ll;
typedef pair<int, int> pii;
const int N = 5e3 + 5, MOD = 998244353;
const ll INF = 1e18;

template<typename T> void chk_min(T &x, T y) { x = min(x, y); }
template<typename T> void chk_max(T &x, T y) { x = max(x, y); }
template<typename T> T add(T x, T y) { return x += y, (x >= MOD ? x - MOD : x); }
template<typename T> T sub(T x, T y) { return x -= y, (x < 0 ? x + MOD : x); }
template<typename T> void cadd(T &x, T y) { x += y, (x >= MOD ? x -= MOD : x); }
template<typename T> void csub(T &x, T y) { x -= y, (x < 0 ? x += MOD : x); }

int c, T, n, m, a[N];

int qpow(int a, ll b) {
	int res = 1;
	for (; b; b >>= 1) {
		if (b & 1) res = (ll)res * a % MOD;
		a = (ll)a * a % MOD;
	}
	return res;
}

namespace BF1 {
	int w[N], id[N];
	ll f[N];
	bool check() {
		fill(f + 1, f + m + 1, -INF);
		f[0] = 0;
		for (int i = 1; i <= n; ++i) for (int j = m; j >= w[i]; --j) chk_max(f[j], f[j - w[i]] + a[i]);
		ll mx = 0;
		for (int i = 1; i <= m; ++i) chk_max(mx, f[i]);
		for (int i = 1; i <= n; ++i) id[i] = i;
		sort(id + 1, id + n + 1, [](int x, int y) {
			if (a[x] * w[y] != a[y] * w[x]) return a[x] * w[y] > a[y] * w[x];
			if (a[x] != a[y]) return a[x] > a[y];
			return x < y;
		});
		int t = m;
		ll ans = 0;
		for (int i = 1; i <= n; ++i) if (t >= w[id[i]]) t -= w[id[i]], ans += a[id[i]];
		return ans == mx;
	}
	bool check2() {
		for (int i = 1; i <= n; ++i) id[i] = i;
		sort(id + 1, id + n + 1, [](int x, int y) {
			if (a[x] * w[y] != a[y] * w[x]) return a[x] * w[y] > a[y] * w[x];
			if (a[x] != a[y]) return a[x] > a[y];
			return x < y;
		});
		int t = m, v1 = 0, v2 = 0, vp = 0;
		for (int i = 1; i <= n; ++i) {
			if (t >= w[id[i]]) {
				if (t == 1) v2 = a[id[i]];
				else if (w[id[i]] == 1) v1 = a[id[i]];
				t -= w[id[i]];
			} else if (t == 1 && !vp) vp = a[id[i]];
		}
		if (v1 && vp > v1 + v2) return 0;
		return 1;
	}
	void solve() {
		int ans = 0;
		for (int s = 0; s < 1 << n; ++s) {
			for (int i = 1; i <= n; ++i) w[i] = (s >> (i - 1) & 1) + 1;
			ans += check();
		}
		cout << ans << '\n';
	}
}
namespace BF2 {
	int id[N], pw[N];
	void solve() {
		pw[0] = 1;
		for (int i = 1; i <= n; ++i) pw[i] = (pw[i - 1] << 1) % MOD;
		int ans =pw[n];
		for (int i = 1; i <= n; ++i) id[i] = i;
		sort(id + 1, id + n + 1, [](int x, int y) { return a[x] != a[y] ? a[x] > a[y] : x < y; });
		for (int x = 1; x <= n; ++x) for (int y = x + 1; y <= n + 1; ++y) {
			int p = 1;
			while (p == x || p == y) ++p;
			int v = a[id[p]] >> 1;
			if (v < a[id[x]] && v >= a[id[y]] && a[id[p]] > a[id[x]] + a[id[y]])
				csub(ans, pw[max(n - y, 0)]);
		}
		cout << ans << '\n';
	}
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		bool sa = 1;
		for(int i = 2; i <= n; ++i) sa &= a[i] == a[i - 1];
		if (n <= 10) BF1::solve();
		else if (sa) cout << qpow(2, n) << '\n';
		else BF2::solve();
	}
	return 0;
}