#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 10005, mod = 998244353;
int a[N];
inline void upd(int &x, int y) {
	unsigned t = x + y;
	x = min(t, t - mod);
}
ll pw[N], fac[N], inv[N];
inline ll C(int n, int m) {
	return (m < 0 || m > n ? 0 : fac[n] * inv[m] % mod * inv[n - m] % mod);
}
void work() {
	int n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	sort(a + 1, a + n + 1);
	reverse(a + 1, a + n + 1);
	int res = 0;
	for (int x = 1; x <= n; x++) {
		int z = n;
		for (int y = x + 1; y <= z && a[y] * 2 > a[x]; y++) {
			if (a[y] == a[x])
				continue;
			while (a[z] + a[y] < a[x])
				--z;
			ll cur = C(y - 2, m - x - 1);
			upd(res, pw[n - z] * cur % mod);
		}
	}
	cout << (pw[n] + mod - res) % mod << '\n';
}
inline ll ksm(ll x, int y) {
	ll res = 1;
	while (y) {
		if (y & 1)
			res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
void init() {
	constexpr int n = 10000;
	pw[0] = fac[0] = 1;
	for (int i = 1; i <= n; i++) {
		pw[i] = (pw[i - 1] << 1) % mod;
		fac[i] = fac[i - 1] * i % mod;
	}
	inv[n] = ksm(fac[n], mod - 2);
	for (int i = n; i; i--)
		inv[i - 1] = inv[i] * i % mod;
}
int main() {
	cin.tie(0)->sync_with_stdio(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	int c, T;
	cin >> c >> T;
	while (T--)
		work();
	return 0;
}
