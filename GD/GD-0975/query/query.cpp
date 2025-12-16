#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define N 50050
LL n, m, i, j, k, x, y, l, r, a[N], q[N], f[N], s;
unsigned long long s2, ans;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for (i=1; i<=n; i++) scanf("%lld", &a[i]), q[i] = q[i-1]+a[i];
	scanf("%lld", &m);
	while (m--) {
		scanf("%lld%lld", &x, &y);
		ans = 0;
		for (i=1; i<=n; i++) {
			s = -1e18;
			for (j=i; j-y<i; j++) {
				for (k=max(0ll, j-y); k<i && k<=j-x; k++) {
					s = max(s, q[j]-q[k]);
				}
			}
			s *= i;
			if (s < 0) s += 1llu<<63, s2 = s, s2 += 1llu<<63;
			else s2 = s;
			ans ^= s2;
		}
		printf("%llu\n", ans);
	}
	return 0;
}

