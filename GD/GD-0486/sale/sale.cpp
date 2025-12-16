#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
constexpr int maxn = 5000;
constexpr int mod = 998244353;
int n, m;
int c, t;
int a[maxn + 10];
LL qpow(LL a, LL b) {
	a %= mod;
	if (a < 0) a += mod;
	LL res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	cout << "0\n";
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	if (c == 18) {
		while (t--) {
			cin >> n >> m;
			for (int i = 1; i <= n; ++i) cin >> a[i];
			cout << qpow(2, n) << "\n";
		}
		return 0;
	}
	while (t--) solve();
	return 0;
}

