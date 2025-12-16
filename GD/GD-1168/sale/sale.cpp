#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int p = 998244353;
ll c, T, n, m, a[5005], f[45];
struct node {
	ll a, w, id;
	friend bool operator < (node a, node b) {
		double x = 1.0 * a.a / a.w, y = 1.0 * b.a / b.w;
		if (x != y) return x > y;
		if (a.a != b.a) return a.a > b.a;
		return a.id < b.id;
	}
} b[45];
ll ksm(ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1) res = res * a % p;
		a = a * a % p; b >>= 1;
	}
	return res;
}
void solve() {
	bool flag = true;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		if (i > 1 && a[i] != a[i - 1]) flag = false;
	}
	if (flag) {
		cout << ksm(2, n) << '\n';
		return;
	}
	ll ans = 0;
	for (int S = 0; S < (1 << n); S++) {
		for (int i = 1; i <= n; i++) {
			if (S & (1 << (i - 1))) b[i] = {a[i], 1, i};
			else b[i] = {a[i], 2, i};
		}
		sort(b + 1, b + n + 1);
		ll w = m, sum = 0;
		for (int i = 1; i <= n; i++) if (w >= b[i].w) w -= b[i].w, sum += b[i].a;
		memset(f, 0, sizeof f);
		for (int i = 1; i <= n; i++) for (int j = m; j >= b[i].w; j--) f[j] = max(f[j], f[j - b[i].w] + b[i].a);
		if (sum == f[m]) ans++;
	}
	cout << ans << '\n';
	return;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while (T--) solve();
	return 0;
} 

