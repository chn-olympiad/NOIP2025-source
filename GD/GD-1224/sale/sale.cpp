#include <bits/stdc++.h>
using namespace std;

long long ct, t, mx = 0, ans = 0;
long long n, m;
long long a[5100];
pair<double, pair<int, int>> c[5100];

void solve() {
	scanf("%lld%lld", &n, &m);
	for (long long i = 1; i <= n; i++)
		scanf("%lld", &a[i]);
	for (long long i = 0; i < (1 << n); i++) {
		for (long long j = 1; j <= n; j++) {
			printf("%d ", (i >> (j - 1) & 1) + 1);
			c[j] = {1.0 * a[i] / ((i >> (j - 1) & 1) + 1), {(i >> (j - 1) & 1) + 1, j}};
			printf(" : %d ", c[j].second.first);
		}
		puts("");
		sort(c + 1, c + n + 1);
		double d = m;
		long long cnt = 0;
		for (long long j = n; j >= 1; j--) {
			printf("%d ", c[j].second.first);
			if (c[j].second.first <= d)
				cnt += a[c[j].second.second], d -= c[j].second.first;
		}
		puts("");
		printf("%d %d\n", i, cnt);
		if (cnt == mx)
			ans++;
		else if (cnt > mx)
			mx = cnt, ans = 1;
	}
	printf("%lld\n", ans);

}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%lld%lld", &ct, &t);
	while (t--)
		solve();
}
