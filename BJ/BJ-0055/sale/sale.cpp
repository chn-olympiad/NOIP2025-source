#include <bits/stdc++.h>
#define Dprintf(...) //do {printf("[%s] line[%d] ", __func__, __LINE__); printf(__VA_ARGS__); fflush(stdout);} while (0)
#define DBG() Dprintf("\n");
using namespace std;
typedef long long ll;
const int MAXN = 5e3, MOD = 998244353;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int c, T, n, m, a[MAXN + 5];
int pw[MAXN + 5], C[MAXN + 5][MAXN + 5];
array<int, 2> b[MAXN + 5];
inline void addm(int &x, int d) {
	x = (0LL + x + d + MOD) % MOD;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while (T --) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i ++) scanf("%d", a + i);
		int ans = 0;
		for (int i = 0; i < (1 << n); i ++) {
			for (int j = 1; j <= n; j ++) {
				if (i >> (j - 1) & 1 ^ 1) {
					b[j] = {a[j] * 2, 1};
				} else {
					b[j] = {a[j], 2};
				}
			}
			sort(b + 1, b + n + 1, greater<array<int, 2> >());
			int cur = m;
			ll tot = 0;
			for (int j = 1; j <= n; j ++) {
				//printf("%d ", b[j][0]);
				if (cur >= b[j][1]) {
					cur -= b[j][1];
					if (b[j][1] == 1) {
						tot += b[j][0];
					} else {
						tot += b[j][0] * 2;
					}
				}
			}
			//putchar('\n');
			ll mn = INF;
			ll tot2 = 0;
			cur = m;
			for (int j = 1; j <= n; j ++) {
				if (cur >= b[j][1]) {
					cur -= b[j][1];
					if (b[j][1] == 1) {
						tot2 += b[j][0];
						mn = min(mn, (ll) b[j][0]);
					} else {
						tot2 += b[j][0] * 2;
					}
				} else {
					if (b[j][1] == 1 || cur == 0) break;
					tot2 -= mn;
					tot2 += b[j][0] * 2;
					break;
				}
			}
			if (tot >= tot2) ans ++;
			//else {
				//printf("%d %lld %lld\n", i, tot, tot2);
				//printf("%d\n", i);
			//}
		}
		printf("%d\n", ans);
	}
	return 0;
}
