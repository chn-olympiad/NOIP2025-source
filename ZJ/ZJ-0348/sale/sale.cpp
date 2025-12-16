#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read() {
	ll x = 0, y = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') y = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9')
		x = x * 10 + c - 48, c = getchar();
	return x * y;
}
int op, T;
const int N = 5e3 + 7;
const int mod = 998244353;
int n, m, a[N];
ll C[N][N], two[N];
ll ans;
void init() {
	two[0] = 1;
	for (int i = 1; i <= N - 7; i++) two[i] = two[i - 1] * 2 % mod;
	C[0][0] = 1;
	for (int i = 1; i <= N - 7; i++) {
		C[i][0] = 1;
		for (int j = 1; j <= i; j++)
			C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
	}
}
ll cnt, b[N], c[N];
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	op = read();
	T = read();
	init();
	while (T--) {
		n = read(); m = read();
		for (int i = 1; i <= n; i++)
			b[i] = read();
		sort(b + 1, b + 1 + n);
		memset(c, 0, sizeof c);
		cnt = 0;
		for (int i = 1; i <= n; i++) {
			if (b[i] != b[i - 1]) a[++cnt] = b[i];
			c[cnt]++;
		}
		for (int i = 1; i <= cnt; i++) c[i] += c[i - 1];
		n = cnt;
		ans = 0;
		for (int i = 1; i < n; i++) {
			int pos = lower_bound(a + 1, a + 1 + n, 2 * a[i]) - a;
			int p1;
			if (a[pos] < 2 * a[i]) pos = n, p1 = pos;
			else pos--, p1 = (a[pos + 1] == 2 * a[i]) ? pos + 1 : pos;
			if (m - 2 > 2 * (c[n] - c[p1]) + (c[p1] - c[i - 1] - 1)) continue;
			int k, flag = 0;
			for (int j = max(i + 1, n - m + 2); j <= pos; j++) {
				if (!flag) {
					k = lower_bound(a + 1, a + 1 + n, a[j] - a[i]) - a;
					if (a[k] >= a[j] - a[i]) k--;
					else k = 0;
					flag = 1;
				} else {
					while (a[k + 1] < a[j] - a[i]) k++;
				}
//				printf("a[i] : %d a[j] : %d k : %d\n", a[i], a[j], c[k]);
//				printf("C[%d][%d] - C[%d][%d]\n", c[n] - c[p1] + c[j - 1] - c[i - 1], m - 1 - (c[n] - c[j - 1] + 1), c[n] - c[p1] + c[j - 1] - c[i], m - 1 - (c[n] - c[j - 1] + 1));
				ans += two[c[k]] * (c[pos] - c[pos - 1]) % mod 
				* (C[c[n] - c[p1] + c[j - 1] - c[i - 1]][m - 1 - (c[n] - c[j - 1]) + 1] - C[c[n] - c[p1] + c[j - 1] - c[i]][m - 1 - (c[n] - c[j - 1]) + 1] + mod) % mod;
				ans %= mod;
			}
		}
		ans = (two[c[n]] - ans + mod) % mod;
		printf("%lld\n", ans);
	}
	return 0;
}

