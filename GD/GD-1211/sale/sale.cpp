#include <bits/stdc++.h>
using namespace std;
// sale
using ll = long long;
const int N = 5005;
const ll Mod = 998244353;
int n, m;
ll a[N], dp[N][2], f2[N];
void _add(ll &a, ll b) {
	a = (a + b) % Mod;
}
void solve() {
	cin >> n >> m;
	memset(dp, 0, sizeof dp);
	for (int i = 1; i <= n; i ++ ) cin >> a[i];
	sort(a + 1, a + n + 1, greater<ll>());
	dp[1][0] = dp[1][1] = 1;
	for (int i = 2; i <= n; i ++ ) {
		_add(dp[i][1], dp[i - 1][1]);
		_add(dp[i][0], dp[i - 1][0]);
		if (a[i] * 2 <= a[i - 1]) _add(dp[i][0], dp[i - 1][1]);
		_add(dp[i][1], dp[i - 1][0]);
	}
	cout << (dp[n][0] + dp[n][1]) % Mod << '\n';
	return ;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int C, T; cin >> C >> T;
	while (T -- ) solve();
	return 0;
}
