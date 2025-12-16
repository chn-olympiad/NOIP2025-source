#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
typedef long long ll;

int n;
ll m;
int a[N] = {0};

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int mn = 2e9;
	for (int i = 1, x, y; i <= n; i++) {
		scanf("%d%d", &x, &y);
		mn = min(mn, x + y);
		a[i] = x;
	}
	sort(a + 1, a + n + 1);
	ll sum = 0ll;
	ll ans = 0ll;
	for (int i = 1; i <= n + 1; i++) {
		ans = max(ans, (i - 1) + 2ll * (m - sum) / mn);
		if (i <= n) sum += a[i];
	}
	printf("%lld\n", ans);
	return 0;
} 
