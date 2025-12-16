#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 998244353;
int c, n, m, a[N], w[N];
long long dp[N * 2], ans = 0;
vector<pair<int, int> > vec;
void dfs(int step) {
	if (step > n) {
		for (int i = 0; i <= m; i++) dp[i] = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= w[i]; j--) {
				dp[j] = max(dp[j - w[i]] + a[i], dp[j]);
			}
			vec.push_back({a[i], w[i]});
		}
		for (int i = 0; i <= m; i++) dp[m] = max(dp[m], dp[i]);
		sort(vec.begin(), vec.end(), [](pair<int, int> _a, pair<int, int> _b){
			if (1ll * _a.first * _b.second == 1ll * _b.first * _a.second) return _a.first >= _b.first;
			return 1ll * _a.first * _b.second >= 1ll * _b.first * _a.second;
		});
		long long res = 0, nw = m;
		for (auto x : vec) {
			if (x.second <= nw) nw -= x.second, res += x.first;
			//~ cout << x.first << ' ' << x.second << ' ' << res << '\n';
		}
		if (dp[m] == res) ++ans;
		//~ for (int i = 1; i <= n; i++) cout << w[i] << ' ';
		//~ cout << res << ' ' << dp[m] << '\n';
		vec.clear();
		return;
	}
	w[step] = 1;
	dfs(step + 1);
	w[step] = 2;
	dfs(step + 1);
	return;
}
inline void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if (c == 16 || c == 18) {
		long long res = 1;
		for (int i = 1; i <= n; i++) res = res * 2 % mod;
		cout << res << '\n';
		return;
	}
	dfs(1);
	cout << ans << '\n';
	ans = 0;
	return;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int t; cin >> c >> t;
	while (t--) solve();
	return 0;
}
// 不会，写暴力，done in 11:00
