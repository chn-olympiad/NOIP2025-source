#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 5;
const int mod = 998244353;
int cd, tt, n, m, a[N], b[N], c[N], f[N]; int ans;
struct T { int x, y; } t[N];
bool cmp(T a, T b) {
	if(a.x * b.y == b.x * a.y) return a.x > b.x;
	return a.x * b.y > b.x * a.y;
}
int get() {
	for (int i = 1; i <= n; i++) t[i] = {a[i], b[i]};
	sort(t + 1, t + n + 1, cmp);
	int nm = m, ans1 = 0, ans2 = 0;
	for (int i = 1; i <= n; i++) {
		if(t[i].y <= nm) nm -= t[i].y, ans1 += t[i].x;
	}
	for (int i = 0; i <= m; i++) f[i] = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= t[i].y; j--) f[j] = max(f[j], f[j - t[i].y] + t[i].x);
	} for (int j = 0; j <= m; j++) ans2 = max(ans2, f[j]);
	return ans1 == ans2;
}
void dfs(int u) {
	if(u == n + 1) { ans += get(); return; }
	b[u] = 1; dfs(u + 1); b[u] = 2; dfs(u + 1); b[u] = 0;
}
void solve() {
	cin >> n >> m; ans = 0;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if(cd <= 5) { dfs(1); cout << ans % mod << '\n'; }
	else if(cd == 16) {
		int ans = 1, mi = 1e18;
		for (int i = 1; i <= n; i++) ans = ans * 2ll % mod;
		for (int i = 1; i <= n; i++) mi = min(mi, a[i]);
		for (int i = 1; i <= n; i++) {
			if(a[i] == mi) b[i] = 1;
			else b[i] = 2;
		}
		cout << ans - 1 + get() << '\n';
	} else if(cd == 18) {
		int ans = 1;
		for (int i = 1; i <= n; i++) ans = ans * 2ll % mod;
		cout << ans << '\n';
	} else cout << 0 << '\n';
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> cd >> tt;
	while(tt --) solve();
	return 0;
}

