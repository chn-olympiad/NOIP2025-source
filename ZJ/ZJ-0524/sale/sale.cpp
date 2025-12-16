#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5010, mod = 998244353;

int c, T, n, m, a[N], se;
ll po[N]{1}, ans;
ll po2(int b, ll x = 2) {
	if (po[b]) return po[b];
	ll res = 1;
	while (b) {
		if (b & 1) res = res * x % mod;
		x = x * x % mod;
		b >>= 1;
	}
	return po[b] = res;
}

int w[N];
void dfs(int u) {
	if (u == n + 1) {
		if (!(m <= w[1] && a[1] * w[se] < a[se] * w[1]))
			ans ++;
		return;
	}
	w[u] = 1;
	dfs(u + 1);
	w[u] = 2;
	dfs(u + 1);
}

void solve() {
	cin >> n >> m;
	ans = po2(n);
	for (int i = 1; i <= n; i ++)
		cin >> a[i];
	if (c == 18 || c == 16) return cout << ans << '\n', void();
	sort(a + 1, a + n + 1, greater<int>());
	if (c <= 6) {
		ans = 0;
		for (se = 2; se <= n && a[se] == a[1]; se ++);
		dfs(1);
		cout << ans << '\n';
		return;
	}
	
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T --) solve();
	return 0;
}
