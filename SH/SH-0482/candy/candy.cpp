#include <cstdio>
#include <algorithm>
#include <functional>
using namespace std;
typedef long long ll;

int n; ll m; int mn = 2e9;
int a[100005];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		int y;
		scanf("%d%d", &a[i], &y);
		mn = min(mn, a[i] + y);
	}
	sort(a+1, a+n+1);
	ll s = 0, ans = 0;
	for (int i = 0; i <= n; i++) {
		s += a[i];
		if (s > m) break;
		ans = max(ans, i + (m - s) / mn * 2);
	}
	printf("%lld\n", ans);

	return 0;
}
