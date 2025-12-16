#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, a[8001], c[5001][5001];
const int mod = 998244353;
void init() {
	c[0][0] = c[1][0] = 1;
	for(int i = 1; i <= 5000; i ++) {
		for(int j = 0; j <= i; j ++) {
			c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % mod;
		}
	}
}
void solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	cout << c[max(n, m)][min(n, m)] * 2 % mod << '\n';
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	init();
	int T, dabian; cin >> dabian >> T; while(T --) solve();
	return 0;
}
/*
0 1
3 2
1 3 5
*/
