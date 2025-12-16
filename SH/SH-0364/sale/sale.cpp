#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 7, Mod = 998244353;
int cas, T, n, m, pw[N], a[N], c[N][N];
int calc(int x, int y) {
	if (y < 0 ||y > x) return 0;
	else return c[x][y];
} 
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	cout << (&en - &st) / 1024. / 1024 << " MiB \n";
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	c[0][0] = c[1][0] = c[1][1] = 1;
	for (int i = 2; i < N; ++i) {
		c[i][0] = c[i][i] = 1;
		for (int j = 1; j < i; ++j)
			c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % Mod;
	}
	pw[0] = 1;
	for (int i = 1; i < N; ++i)
		pw[i] = pw[i - 1] * 2 % Mod;
	cin >> cas >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		sort(a + 1, a + n + 1, greater<int>());
		int ans = 0;
		for (int i = 1; i <= n; ++i) {
			// X
			int pos = n + 1;
			for (int j = i + 1; j <= n; ++j) {
				if (a[j] + a[j] <= a[i]) break;
				if (a[j] == a[i]) continue;
				while (pos > j + 1 && a[pos - 1] < a[i] - a[j]) --pos;
				(ans += pw[n - pos + 1] * calc(j - 2, m - i - 1) % Mod) %= Mod;
//				cout << i << ' ' << j << ' ' << pos << ": " << pw[n - pos + 1] * c[j - 2][m - i - 1] << endl;
			}
		}
		cout << (pw[n] - ans + Mod) % Mod << endl;
	}
} 
/*
0 1
5 5
483903342 335678433 251607302 241951671 241951671
*/
