#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e5 + 5;

int n;
long long m;
int x[maxn], y[maxn];
pair<int, int> a[maxn];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int mn = 0x7f7f7f7f, pos = 0;
	for (int i = 1; i <= n; ++i) {
		scanf("%d%d", &x[i], &y[i]);
		a[i] = make_pair(x[i], i);
		if (x[i] + y[i] < mn)
			mn = x[i] + y[i], pos = i;
	}
	sort(a + 1, a + n + 1);
	long long ans = m / mn * 2 + (m % mn >= x[pos] ? 1 : 0);
	for (int i = 1, cnt = 0; i <= n; ++i) {
		if (a[i].second == pos) continue;
		m -= a[i].first, ++cnt;
		if (m < 0) break;
		ans = max(ans, m / mn * 2 + (m % mn >= x[pos] ? 1 : 0) + cnt);
	}
	printf("%lld\n", ans);
	return 0;
}
