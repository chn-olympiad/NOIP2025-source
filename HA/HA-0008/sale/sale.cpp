#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
const int P = 998244353;
ll fpow(ll a, ll b) {
	if (b == 0) return 1;
	ll tmp = fpow(a, b / 2);
	if (b % 2 == 0) return tmp * tmp % P;
	return tmp * tmp % P * a % P;
}
ll fac[20000], inv[20000], pw[20000];
inline ll C(ll a, ll b) {
	if (a < b || b < 0) return 0; 
	return fac[a] * inv[b] % P * inv[a - b] % P;
}
inline ll calc(int x, int y, int v) { return C(x + y, v - x); }
void solve() {
	ll n, m, ans = 0;
	cin >> n >> m;
	vector<ll> a(n + 10);
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	sort(a.begin() + 1, a.begin() + n + 1, greater<int>());
	for (int i = 1; i <= n; i++) {
		int pos = n;
		for (int j = i + 1; j <= n; j++) {
			if (a[j] * 2 <= a[i]) {
				pos = j - 1;
				break;
			}
		}
		int K = n + 1;
		for (int lst = 1; lst < i; lst++) {
			ll sum = (i - lst) * 2 - 1;
			ll ways = calc((lst == 0 ? 0 : lst - 1), 0, m - 1 - sum);
			while (K != 1 && a[lst] + a[K - 1] < a[i]) K--;
			if (a[lst] + a[K] < a[i])
				ans = (ans + pw[n - K + 1] * ways) % P;
		}
		for (int lst = i + 1; lst <= pos; lst++) {
			ll ways = calc(i - 1, lst - i - 1, m - 2);
			while (K != 1 && a[lst] + a[K - 1] < a[i]) K--;
			if (a[lst] + a[K] < a[i])
				ans = (ans + pw[n - K + 1] * ways) % P;
		}
	}
	cout << (fpow(2, n) - ans + P) % P << "\n";
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	fac[0] = inv[0] = pw[0] = 1;
	for (int i = 1; i <= 15000; i++) {
		fac[i] = fac[i - 1] * i % P;
		inv[i] = fpow(fac[i], P - 2);
		pw[i] = pw[i - 1] * 2 % P;
	}
	int c, T;
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
