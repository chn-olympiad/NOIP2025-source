#include <bits/stdc++.h>
using namespace std;
#define ll long long
int n, q;
#define N 50010
map < int, ll > qz[N];
ll ans, sum[N], a[N], kk[N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; ++i) {
		scanf("%lld", a + i);
		sum[i] = sum[i - 1] + a[i];
	}
	scanf("%d", &q);
	while (q--) {
		ans = 0;
		for (int i = 1; i <= n; ++i) kk[i] = 0;
		int l, r;
		scanf ("%d %d", &l, &r);
		for (int i = 1; i <= n; ++i) {
			for (int j = l; j <= r; ++j) {
				if (!qz[i][j]) {
					for (int k = max(1, i - j + 1); k <= i; ++k) {
						qz[i][j] = max(qz[i][j], sum[k + j - 1] - sum[k - 1]);
					}
				}
				kk[i] = max(kk[i], qz[i][j]);
			}
			ll xx = i * kk[i];
			while (xx < 0) xx += LONG_LONG_MAX + 1;
			ans ^= xx;
		}
		printf("%lld\n", ans);
	}
	return 0;
}
