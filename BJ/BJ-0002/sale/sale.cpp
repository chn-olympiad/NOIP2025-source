#include <bits/stdc++.h>
using namespace std;

const int N = (int)5005;
const int mod = 998244353;

int subid, T, n, m, ans, a[N], pw[N], C[N][N];

bool cmp(int x, int y) {
	return x > y;
}

void Add(int &x, int y) {
	x += y;
	if (x >= mod) {
		x -= mod;
	}
}

void work(int cid) {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1, cmp);
	ans = 0;
	for (int j = 1; j <= n; j++) {
		int i = j + 1;
		for (int k = 1; a[k] > a[j]; k++) {
			if (a[j] * 2 <= a[k]) {
				continue;
			}
			while (i <= n && a[i] + a[j] >= a[k]) {
				i++;
			}
			if (j - 2 >= (m - 2) - (k - 1) && (m - 2) - (k - 1) >= 0) Add(ans, 1ll * pw[n - i + 1] * C[j - 2][(m - 2) - (k - 1)] % mod);
		}
	}
	ans = pw[n] - ans;
	if (ans < 0) {
		ans += mod;
	}
	cout << ans << '\n';
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	n = 5000;
	pw[0] = 1;
	for (int i = 1; i <= n; i++) {
		pw[i] = 2ll * pw[i - 1] % mod;
	}
	C[0][0] = 1;
	for (int i = 1; i <= n; i++) {
		C[i][0] = C[i][i] = 1;
		for (int j = 1; j < i; j++) {
			C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
			if (C[i][j] >= mod) {
				C[i][j] -= mod;
			}
		}
	}
	cin >> subid >> T;
	for (int cid = 1; cid <= T; cid++) {
		work(cid);
	}

	return 0;
}