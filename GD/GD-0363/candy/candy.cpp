#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MAXN = 1e5 + 5;
int n;
ll m, s, ans, p;
struct Node { ll x, y; } a[MAXN];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%lld%lld", &a[i].x, &a[i].y);
	sort(a + 1, a + 1 + n, [](Node a, Node b) { return a.x < b.x; });
	s = a[1].x + a[1].y;
	for (int i = 1; i <= n; i++) s = min(s, a[i].x + a[i].y);
	ans = m / s * 2;
	for (int i = 1; i <= n; i++) {
		p += a[i].x;
		if (m - p < 0) break;
		ans = max(ans, (m - p) / s * 2 + i);
	}
	printf("%lld\n", ans);
	return 0;
}

