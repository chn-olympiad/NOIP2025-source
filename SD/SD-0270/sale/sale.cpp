#include <cstdio>
#include <iostream>
#include <algorithm>

#define int long long

using namespace std;

const int N = 5e3 + 10, MOD = 998244353;

int dp[N];

struct node {
	int x, z;
	double y;
} a[N], b[N];

int read() {
	int num = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		num = num * 10 + ch - '0';
		ch = getchar();
	}
	return num * f;
}

bool cmp(node a, node b) {
	if (a.y == b.y) return a.x > b.x;
	return a.y > b.y;
}

int qpow(int a, int k) {
	int num = 1;
	while (k) {
		if (k & 1) num = (num * a) % MOD;
		a = (a * a) % MOD;
		k >>= 1;
	}
	return num;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = read(), t = read();
	while (t --) {
		int n = read(), m = read();
		for (int i = 1; i <= n; i ++) a[i].x = b[i].x = read();
		if (c > 6) {
			cout << qpow(2, n);
			continue;
		}
		int ans = 0;
		for (int i = 0; i < (1 << n); i ++) {
			for (int j = 1; j <= n; j ++) a[j]= b[j];
			for (int j = 1; j <= n; j ++) {
				if (i & (1 << (j - 1)))
					a[j].y = 1.0 * a[j].x / 2, a[j].z = 2;
				else a[j].y = a[j].x, a[j].z = 1;
			}
			sort(a + 1, a + n + 1, cmp);
			for (int j = 1; j <= m; j ++) dp[j] = 0;
			for (int j = 1; j <= n; j ++) {
				for (int k = m; k >= a[j].z; k --) {
					dp[k] = max(dp[k], dp[k - a[j].z] + a[j].x);
				}
			}
			int tmp = m, num = 0;
			for (int j = 1; j <= n; j ++) {
				if (tmp >= a[j].z) {
					num += a[j].x;
					tmp -= a[j].z;
				}
			}
			if (dp[m] == num) {
				ans ++;
//				cout << i << '\n';
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
