#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,j,k) for(int i=(j);i<=(k);i++)
#define per(i,j,k) for(int i=(j);i>=(k);i--)
inline int read();
const int N = 110, M = 220;
int c, t, n, m, a[N];
struct Node {
	int x, w, id;
} b[N];
int dp[N][M];
bool cmp(Node x, Node y) {
	if (x.x * 1.0 / x.w == y.x * 1.0 / y.w) {
		if (x.x == y.x) return x.id < y.id;
		return x.x > y.x;
	}
	return x.x * 1.0 / x.w > y.x * 1.0 / y.w;
}
signed main() {
//	freopen("sale4.in", "r", stdin);
//	freopen("sale4.out", "w", stdout);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = read(), t = read();
	while (t--) {
		n = read(), m = read();
		int ans = 0;
		rep(i, 1, n) a[i] = read();
		rep(i, 0, (1 << n) - 1) {
			rep(j, 1, n) {
				if (i & (1 << (j - 1))) b[j].w = 2;
				else b[j].w = 1;
				b[j].x = a[j], b[j].id = j;
			}
			int mx = 0;
			rep(i, 1, n) {
				rep(j, 0, m) {
					dp[i][j] = dp[i - 1][j];
					if (j >= b[i].w) dp[i][j] = max(dp[i][j], dp[i - 1][j - b[i].w] + a[i]);
					mx = max(mx, dp[i][j]);
				}
			}
			sort(b + 1, b + 1 + n, cmp);
			int k = m, res = 0;
			rep(i, 1, n) {
				if (b[i].w <= k) k -= b[i].w, res += b[i].x;
			}
			if (res == mx) ans++;
		}
		printf("%lld\n", ans);
	}

	return 0;
}
inline int read() {
	int f = 1, w = 0, ch = getchar();
	for (; !isdigit(ch); ch = getchar()) if (ch == '-') f = -1;
	for (; isdigit(ch); ch = getchar()) w = w * 10 + (ch ^ 48);
	return f * w;
}
