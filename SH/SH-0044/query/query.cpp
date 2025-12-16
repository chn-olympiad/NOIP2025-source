#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 10050;
int n, q, a[N], p[N], st[N][20], lg[N];

int qry(int l, int r) {
	if (l < 0)
		l = 0;
	int k = lg[r - l + 1];
	return min(st[l][k], st[r - (1ll << k) + 1][k]);
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	lg[1] = 0;
	for (int i = 2; i <= n; i++)
		lg[i] = lg[i >> 1] + 1;
	for (int i = 1; i <= n; i++)
		scanf("%lld", a + i), st[i][0] = p[i] = p[i - 1] + a[i];
	for (int k = 1; k <= 15; k++)
		for(int i = 0; i <= n - (1ll << k) + 1; i++)
			st[i][k] = min(st[i + (1ll << (k - 1))][k - 1], st[i][k - 1]);
	cin >> q;
	while (q--) {
		int L, R;
		scanf("%lld%lld", &L, &R);
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++) {
			int mx = -1e18;
			for (int j = max(i, L); j <= min(n, i + R - 1); j++)
				mx = max(mx, p[j] - qry(j - R, min(i - 1, j - L)));
			ans ^= i * mx;
		}
		printf("%llu\n", ans);
	}
	return 0;
}

