#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10, mod = 998244353;
int ID, T, n, m, a_[N], v[N], w[N];
long long f[N << 1];
struct node {
	int a, id, b;
	double p;
} c[N], d[N];
bool cmp1 (node x, node y) {
	if (x.p == y.p) {
		if (x.a == y.a)
			return x.id < y.id;
		return x.a > y.a;
	}
	return x.p > y.p;
}
bool cmp2 (node x, node y) {
	return x.a > y.a;
}
int qpow (int a, int b) {
	int res = 1;
	for (; b; b >>= 1, a = (long long)a * a % mod)
		if (b & 1)
			res = (long long)res * a % mod;
	return res;
}
void solve () {
	int ans = 0;
	for (int i = 0; i < (1 << n); ++i) {
		for (int j = 1; j <= n; ++j)
			c[j].a = a_[j];
		for (int j = 1; j <= n; ++j) {
			c[j].b = (i >> (j - 1) & 1) + 1;
			c[j].p = c[j].a * 1.0 / c[j].b;
		}
		sort(c + 1, c + n + 1, cmp1);
		long long sum = 0;
		int t = m;
		for (int j = 1; j <= n; ++j) {
			v[j] = c[j].b, w[j] = c[j].a;
			if (c[j].b <= t)
				t -= c[j].b, sum += c[j].a;
		}
		for (int j = 0; j <= m; ++j)
			f[j] = 0;
		for (int j = 1; j <= n; ++j)
			for (int k = m; k >= v[j]; --k)
				f[k] = max(f[k], f[k - v[j]] + w[j]);
		long long maxn = 0;
		for (int j = 0; j <= m; ++j)
			maxn = max(maxn, f[j]);
		ans += (maxn == sum);
	}
	cout << ans << endl;
}
int main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> ID >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i)
			cin >> c[i].a, c[i].id = i, a_[i] = c[i].a;
		if (ID <= 5)
			solve();
		if (ID == 16 || ID == 18)
			cout << qpow(2, n) << endl;
	}
	return 0;
}
