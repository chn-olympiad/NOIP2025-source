#include <bits/stdc++.h>
using namespace std;
const int N = 10010, mod = 998244353;
int c, n, m, a[N], T, pos[N], _pos[N], R[N];
int fac[N], inv[N];
int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = 1ll * res * a % mod;
		b >>= 1, a = 1ll * a * a % mod;
	}
	return res;
}
void init() {
	fac[0] = inv[0] = 1;
	for (int i = 1; i < N; i ++ )
		fac[i] = 1ll * fac[i - 1] * i % mod, inv[i] = qpow(fac[i], mod - 2);
}
int C(int a, int b) {
	if (a < b || a < 0 || b < 0) return 0;
	return 1ll * fac[a] * inv[b] % mod * inv[a - b] % mod;
} 
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i ++ ) cin >> a[i];
	sort(a + 1, a + n + 1);
	a[n + 1] = 2e9;
	int ans = qpow(2, n);
	if (m == 1) {
		cout << ans << '\n';
		return;
	}
	for (int i = n; i; i -- )
		if (a[i] != a[i + 1]) R[i] = i;
		else R[i] = R[i + 1];
	for (int i = 1; i <= n; i ++ ) {
		int l = 1, r = i;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (a[mid] * 2 > a[i]) pos[i] = mid, r = mid - 1;
			else l = mid + 1;
		}
		_pos[i] = lower_bound(a + 1, a + n + 2, 2 * a[i]) - a;
	}
	for (int i = 1; i <= n; i ++) {
		int p = i;
		for (int j = 1; j < i; j ++ ) {
			while (p > 0 && a[p] >= a[i] - a[j]) p --;
			if (j < pos[i] || a[j] == a[i]) continue;
			int res = qpow(2, p);
			int L1 = i - j - 1, L2 = n - _pos[j] + 1, L3 = n - i;
			int _m = m - 2 - L1 - L3;
			if (_m >= 0) res = 1ll * res * C(L1 + L2, L1 + _m) % mod;
			else res = 1ll * res * C(L1 + L2, L2 - _m) % mod;
			ans = (ans - res) % mod;
		}
	}
	cout << (ans % mod + mod) % mod << '\n';
}
int main() {
//	system("fc /n sale2.ans sale.out");
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	cin >> c >> T;
	while (T -- ) solve();
	return 0;
}
