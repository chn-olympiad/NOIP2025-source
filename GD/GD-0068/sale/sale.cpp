#include <bits/stdc++.h>
#define int long long
#define il inline 
using namespace std;
const int N = 5005, p = 998244353;
il int qpow(int a, int b = p - 2) {
	int res = 1;
	for (; b; b >>= 1, a = a * a % p) if (b & 1) res = res * a % p;
	return res;
}
int pw[N], fac[N], inv[N];
il void prework(int n = 5000) {
	fac[0] = 1;
	for (int i = 1; i <= n; i++) fac[i] = fac[i - 1] * i % p;
	inv[n] = qpow(fac[n]);
	for (int i = n; i >= 1; i--) inv[i - 1] = inv[i] * i % p;
	pw[0] = 1;
	for (int i = 1; i <= n; i++) pw[i] = pw[i - 1] * 2 % p;
}
il int C(int n, int m) {
	if (m > n or m < 0) return 0;
	return fac[n] * inv[m] % p * inv[n - m] % p;
}
int n, m, a[N], Ans;
int cas, twt; 
il void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1, greater<int>());
	Ans = pw[n];
	for (int i = 1; i <= n; i++) {
		for (int j = 1, k = 1; a[j] > a[i]; j++) if (a[i] * 2 > a[j]) {
			while (k <= n and a[k] + a[i] >= a[j]) k++;
			Ans = (Ans + p - C(i - 2, m - 1 - j) * pw[n - k + 1] % p) % p;
		}
	}
	cout << Ans << '\n';
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	prework();
	cin >> cas >> twt;
	while (twt--) solve();
}
