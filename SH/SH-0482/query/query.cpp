#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
typedef unsigned long long ull;

int n, q, a[50005], lg[50005];
long long s[50005], p[50005][20];

void update(int l, int r, long long d) {
	int t = lg[r-l+1];
	p[l][t] = max(p[l][t], d);
	p[r-(1<<t)+1][t] = max(p[r-(1<<t)+1][t], d);
}
long long query(int l, int r) {
	int t = lg[r-l+1];
	return max(p[l][t], p[r-(1<<t)+1][t]);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]), s[i] = s[i-1] + a[i];
	for (int i = 2; i <= n; i++) lg[i] = lg[i>>1] + 1;
	scanf("%d", &q);
	while (q--) {
		int L, R; scanf("%d%d", &L, &R);
		ull ans = 0;
		memset(p, -0x3f, sizeof(p));
		for (int l = 1; l <= n; l++) {
			for (int r = max(l+L-1, 1); r <= min(l+R-1, n); r++) {
				update(l, r, s[r]-s[l-1]);
			}
		}
		for (int j = 19; j >= 1; j--)
			for (int i = 1; i+(1<<(j-1)) <= n; i++) {
				p[i][j-1] = max(p[i][j-1], p[i][j]);
				p[i+(1<<(j-1))][j-1] = max(p[i+(1<<(j-1))][j-1], p[i][j]);
			}
		for (int i = 1; i <= n; i++) {
			ans ^= i * p[i][0];
		}
		printf("%llu\n", ans);
	}
	return 0;
}