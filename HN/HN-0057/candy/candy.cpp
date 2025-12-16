#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100100;
int n;
pair<int, int> a[N];
ll m;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int mn = 2e9;
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &a[i].first, &a[i].second);
		mn = min(mn, a[i].first + a[i].second);
	}
	sort(a + 1, a + 1 + n);
	ll ans = 0, sum = 0;
	for (int i = 0; i <= n; i++) {
		sum += a[i].first;
		if (sum > m) break;
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	printf("%lld\n", ans);
	return 0;
}