#include <bits/stdc++.h>
using namespace std;

inline int read() {
	int res = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9') ch = getchar();
	while (ch >= '0' && ch <= '9') res = (res << 3) + (res << 1) + (ch ^ 48), ch = getchar();
	return res;
}
inline long long readll() {
	long long res = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9') ch = getchar();
	while (ch >= '0' && ch <= '9') res = (res << 3) + (res << 1) + (ch ^ 48), ch = getchar();
	return res;
}

const int N = 5005, mod = 998244353;
inline void qmod(int &x) {
	(x >= mod) && (x -= mod);
}
int C[N][N], pw[N];
int n, m, a[N];

void solve() {
	n = read(), m = read();
	for (int i = 1; i <= n; ++i) a[i] = read();
	sort(a + 1, a + n + 1);
	int ans = 0;
	for (int i = 1; i <= n; ++i) {
		int k = 0;
		for (int j = i - 1; j >= 1; --j) {
			while (k < n && a[k + 1] + a[j] < a[i]) ++k;
			if (a[j] + a[j] > a[i]) {
				if (m - 2 - n + i >= 0 && n - j - 1 >= m - 2 - n + i) ans = (ans + 1ll * (pw[min(k, j - 1)] - (a[j] == a[i])) * C[n - j - 1][m - 2 - n + i]) % mod;
			}
		}
	}
	qmod(ans = pw[n] + mod - ans);
	cout << ans << endl;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	C[0][0] = 1, pw[0] = 1;
	for (int i = 1; i < N; ++i) {
		C[i][0] = 1;
		for (int j = 1; j <= i; ++j)
			qmod(C[i][j] = C[i - 1][j - 1] + C[i - 1][j]);
		qmod(pw[i] = pw[i - 1] << 1);
	}
	int C = read(), T = read();
	while (T--) solve();
	return 0;
}