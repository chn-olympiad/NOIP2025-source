#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const LL inf = 0x3f3f3f3f3f3f3f3fLL;

int n, q, a[50005], l[2005], r[2005], flg1 = 1, flg2 = 1, qu[50005], hd, tl;
LL as[50005], ans[2005], pre[50005], cl[33][50005];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]), pre[i] = pre[i - 1] + a[i];
	scanf("%d", &q);
	for (int i = 1; i <= q; i++) {
		scanf("%d %d", &l[i], &r[i]);
		flg1 &= (l[i] == r[i]), flg2 &= (r[i] <= 32);
	}
	if (flg1 || (n <= 3000 && q <= 50)) {
		for (int i = 1; i <= q; i++) {
			for (int j = 1; j <= n; j++) as[j] = -inf;
			for (int j = l[i]; j <= r[i]; j++) {
				hd = 1, tl = 0;
				for (int k = 1; k <= n - j + 1; k++) {
					LL now = pre[k + j - 1] - pre[k - 1];
					while (hd <= tl && pre[qu[tl] + j - 1] - pre[qu[tl] - 1] <= now) tl--;
					qu[++tl] = k;
					while (hd <= tl && qu[hd] <= k - j) hd++;
					as[k] = max(as[k], pre[qu[hd] + j - 1] - pre[qu[hd] - 1]);
				}
				for (int k = n - j + 2; k <= n; k++) {
					while (hd <= tl && qu[hd] <= k - j) hd++;
					as[k] = max(as[k], pre[qu[hd] + j - 1] - pre[qu[hd] - 1]);
				}
			}
			ULL tmp = 0;
			for (int j = 1; j <= n; j++) tmp ^= ((ULL)as[j]) * j;
			printf("%llu\n", tmp);
		}
	}
	else if (flg2) {
		for (int i = 1; i <= 32; i++) {
			for (int j = 1; j <= n; j++) cl[i][j] = -inf;
			hd = 1, tl = 0;
			for (int k = 1; k <= n - i + 1; k++) {
				LL now = pre[k + i - 1] - pre[k - 1];
				while (hd <= tl && pre[qu[tl] + i - 1] - pre[qu[tl] - 1] <= now) tl--;
				qu[++tl] = k;
				while (hd <= tl && qu[hd] <= k - i) hd++;
				cl[i][k] = pre[qu[hd] + i - 1] - pre[qu[hd] - 1];
			}
			for (int k = n - i + 2; k <= n; k++) {
				while (hd <= tl && qu[hd] <= k - i) hd++;
				cl[i][k] = pre[qu[hd] + i - 1] - pre[qu[hd] - 1];
			}
		}
		for (int i = 1; i <= q; i++) {
			for (int j = 1; j <= n; j++) as[j] = -inf;
			for (int j = l[i]; j <= r[i]; j++) for (int k = 1; k <= n; k++) as[k] = max(as[k], cl[j][k]);
			ULL tmp = 0;
			for (int j = 1; j <= n; j++) tmp ^= ((ULL)as[j]) * j;
			printf("%llu\n", tmp);
		}
	}
}
