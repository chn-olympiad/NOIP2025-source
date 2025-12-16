#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005, mod = 998244353;
int n, m, pw[N], C[N][N], a[N];
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	sort(a + 1, a + n + 1); a[n + 1] = INT_MAX;
	int ans = 0;
	for (int i = 1; i < n; i++) {
		int l = lower_bound(a + 1, a + n + 2, 2 * a[i]) - a - 1, j = 0, k = i;
		while (a[k] == a[i]) ++k;
		while (k <= l) {
			while (a[j + 1] < a[k] - a[i]) ++j;
			if ((m - 2) - (n - k) >= 0 && (n - i - 1) >= ((m - 2) - (n - k))) ans = (ans + (ll)C[n - i - 1][(m - 2) - (n - k)] * pw[j]) % mod;
			++k;
		}
	}
	cout << (pw[n] + mod - ans) % mod << '\n';
}
int main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw[0] = 1;
	for (int i = 1; i <= 5000; i++) pw[i] = (pw[i - 1] + pw[i - 1]) % mod;
	for (int i = 0; i <= 5000; i++) {
		C[i][0] = 1;
		for (int j = 1; j <= i; j++) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
	}
	int c, T; cin >> c >> T;
	while (T--) solve();
}
