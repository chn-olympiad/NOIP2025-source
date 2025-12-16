#include <bits/stdc++.h>
#define Dprintf(...) do {printf("[%s] line[%d] ", __func__, __LINE__); printf(__VA_ARGS__); fflush(stdout);} while (0)
#define DBG() Dprintf("\n");
using namespace std;
typedef long long ll;
const int MAXN = 1e5;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int n, x[MAXN + 5];
ll m, pre[MAXN + 5];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	ll xymn = INF;
	for (int i = 1; i <= n; i ++) {
		int y;
		scanf("%d%d", x + i, &y);
		xymn = min(xymn, 0LL + x[i] + y);
	}
	sort(x + 1, x + n + 1);
	for (int i = 1; i <= n; i ++) pre[i] = pre[i - 1] + x[i];
	ll ans = 0;
	for (int i = 0; i <= n; i ++)
		if (m >= pre[i]) ans = max(ans, i + (m - pre[i]) / xymn * 2);
	printf("%lld\n", ans);
	return 0;
}
