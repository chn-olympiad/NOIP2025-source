#include <bits/stdc++.h>
using namespace std;
const int N = 5010, mod = 998244353;
#define int long long
int pw[N], a[N];
int c[N][N];
inline int C(int n, int m) {
	if (n < m || m < 0) return 0;
	return c[n][m];
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw[0] = 1;
	for (int i = 1; i < N; i ++ ) pw[i] = pw[i - 1] * 2 % mod;
	for (int i = 0; i < N; i ++ ) for (int j = 0; j <= i; j ++ )
		if (!j) c[i][j] = 1; else c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
	int cas, T;cin >> cas >> T;
	while (T -- ) {
		int n, m;cin >> n >> m;
		for (int i = 1; i <= n; i ++ ) cin >> a[i];
		if (m == 1) {
			cout << pw[n] << '\n';
			continue;
		}
		sort(a + 1, a + n + 1);
		int ans = pw[n];
		for (int k = 2; k <= n; k ++ ) {
			int j = k;
			for (int i = 1; i < k; i ++ ) if (a[i] < a[k] && a[i] * 2 > a[k]) {
				while (j && a[j] >= a[k] - a[i]) j --;
				ans = (ans - C(n - i - 1, m - 2 - n + k) * pw[j]) % mod;
			}
		}
		cout << (ans + mod) % mod << '\n';
	}
	return 0;
}
