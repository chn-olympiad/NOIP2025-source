#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int n, f[N][17], lg[N], Q;
int queryn(int l, int r) {
	int k = lg[r-l+1];
	return min(f[l][k], f[r-(1<<k)+1][k]);
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &f[i][0]), f[i][0] += f[i-1][0];
	}
	for (int i = 2; i <= n; i++) lg[i] = lg[i/2] + 1;
	for (int j = 1; j <= lg[n]; j++)
		for (int i = 1; i <= n; i++) {
			f[i][j] = min(f[i][j-1], f[i+(1<<j-1)][j-1]);
		}
	scanf("%lld", &Q);
	while (Q--) {
		int L, R; scanf("%lld%lld", &L, &R);
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++) {
			int tans = -1e18;
			for (int j = i; j < min(n + 1, i + R); j++) {
				int l = j - R, r = min(i - 1, j - L);
				if (r < 0) continue;
				l = max(l, 0ll);
				tans = max(tans, f[j][0] - queryn(l, r));
//				printf("j = %lld, l = %lld, r = %lld, tans = %lld\n", j, l, r, tans);
			}
//			printf("i = %lld, tans = %lld\n", i, tans);
			unsigned long long tmp = tans;
			ans ^= (tmp * i);
		}
		printf("%llu\n", ans);
	}
	return 0;
}
