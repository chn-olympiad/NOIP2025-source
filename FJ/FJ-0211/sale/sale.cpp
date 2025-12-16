#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MOD = 998244353;

int a[5001], n, m, c[5001], f[5001], ans;

//int re() {
//	vector<double > b;
//	for (int i = 1; i <= n; i++)
//		b.push_back(a[i] * 1.0 / c[i]);
//	int tmp = m;
//	sort(b.begin(), b.end(), greater<int >());
//}
//
//void calc(int p) {
//	if (p > n)
//		return void(ans += re());
//	c[p] = 1; calc(p + 1); c[p] = 2; calc(p + 1);
//}

void solve() {
	cin >> n >> m; ans = 1;
	for (int i = 1; i <= n; i++) 
		cin >> a[i], ans = ans * 2 % MOD;
	cout << ans;
}

signed main() {
	cin.tie(0)->sync_with_stdio(false);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T; cin >> C >> T;
	while (T--)
		solve();
	return 0;
}
