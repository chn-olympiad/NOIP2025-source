#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N = 1e5 + 7;

int a[N], b[N];

ll m;
int n;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int mn = 2e9 + 1;

	for (int i = 1; i <= n; ++i)
		scanf("%d%d", a + i, b + i), mn = min(mn, a[i] + b[i]);

	sort(a + 1, a + n + 1);
	ll ans = m / mn * 2;

	for (int i = 1; i <= n; ++i)
		m -= a[i], ans = max(ans, m / mn * 2 + i);

	printf("%lld", ans);
	return 0;
}