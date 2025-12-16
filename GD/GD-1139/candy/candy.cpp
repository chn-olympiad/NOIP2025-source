#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf = 1 << 30;
const ll INF = 1ll << 60;

const int N = 1e5 + 3;

ll a[N];

int main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	ll m;
	scanf ("%d%lld", &n, &m);
	int mi = 2e9;
	for (int i = 1; i <= n; i++) {
		int x, y;
		scanf ("%d%d", &x, &y);
		a[i] = x;
		mi = min(mi, x + y);
	}
	sort(a + 1, a + n + 1);
	for (int i = 2; i <= n; i++) a[i] += a[i - 1];
	ll ans = m / mi * 2;
	for (int i = 1; i <= n; i++) if (a[i] <= m)
		ans = max(ans, (m - a[i]) / mi * 2 + i);
	printf("%lld\n", ans);
}
