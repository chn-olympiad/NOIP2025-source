#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int c, T, n, m, a[5005], powtwo[5005], fac[5005], ifac[5005], inv[5005];
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	powtwo[0] = fac[0] = ifac[0] = fac[1] = ifac[1] = inv[1] = 1;
	powtwo[1] = 2;
	for(int i = 2; i <= 5000; ++i) {
		powtwo[i] = powtwo[i - 1] * 2 % mod;
		inv[i] = (mod - mod / i) * inv[mod % i] % mod;
		fac[i] = fac[i - 1] * i % mod;
		ifac[i] = ifac[i - 1] * inv[i] % mod;
	}
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		if(m == 1) {
			cout << powtwo[n] << endl;
			continue;
		}
		int ans = 0;
		sort(a + 1, a + n + 1);
		for(int i = 1; i <= n; ++i) {
			int cj = lower_bound(a + 1, a + n + 1, a[i] / 2 + 1) - a;
			int cl = lower_bound(a + i + 1, a + n + 1, a[i]) - a;
			for(int j = cj, ck = i; j <= i - 1; ++j) {
				// cout << i << " " << j << endl;
				if(a[j] == a[i]) break;
				while(a[ck] >= a[i] - a[j]) --ck;
				int ots = n - cl + 1, ozs = cl - j - 2;
				int cst = m - 2 - ots;
				if(cst < 0 || cst > ots + ozs) {
					continue;
				}
				// cout << ots << " " << ozs << " " << cst << endl;
				ans += powtwo[ck] * fac[ots + ozs] % mod * ifac[cst] % mod * ifac[ots + ozs - cst] % mod;
				// cout << powtwo[ck] * fac[ots + ozs] % mod * ifac[cst] % mod * ifac[ots + ozs - cst] % mod << endl;
			}
		}
		cout << (powtwo[n] + mod - ans % mod) % mod << endl;
	}
	return 0;
}