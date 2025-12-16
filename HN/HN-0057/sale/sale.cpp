#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5043;
const int mod = 998244353;
int n, m;
int a[N], pw[N], c[N][N];

void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
	}
	sort(a + 1, a + 1 + n, greater<int>());
	int ans = pw[n], p = 0;
	for (int i = 1; i <= n; i++) {
		while (p < n && a[p + 1] * 2 > a[i]) p++;
		int k = n + 1;
		for (int j = i + 1; j <= p; j++) if (a[j] < a[i]) {
			while (k > 1 && a[k - 1] + a[j] < a[i]) k--;
			int nd = m - i - 1;
			if (j - 2 >= nd && nd >= 0) {
				ans = (ans + mod - c[j - 2][nd] * 1ll * pw[n - k + 1] % mod) % mod;
			}
		}
	}
	printf("%d\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw[0] = 1;
	for (int i = 1; i < N; i++) {
		pw[i] = pw[i - 1] * 2 % mod;
	}
	for (int i = 0; i < N; i++) {
		c[i][0] = 1;
		for (int j = 1; j <= i; j++) {
			c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % mod;
		}
	}
	int _, T;
	scanf("%d%d", &_, &T);
	while (T--) {
		solve();
	}
	return 0;
}