#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int mod = 998244353;
const int N = 5010;

struct Candy {
	int a, v;
} ;

bool operator < (const Candy &x, const Candy &y) {
	if (x.a * y.v != x.v * y.a) 
		return x.a * y.v > x.v * y.a;
	return x.a > y.a;
}

int n, m, a[N];
ll ans, dp[2 * N];
Candy p[N], c[N];

inline void dfs(int x) {
	if (x == n + 1) {
		for (int i = 1; i <= n; i++)
			p[i] = c[i];
		sort(p + 1, p + n + 1);
		ll v = m, q = 0;
		for (int i = 1; i <= n; i++)
			if (v >= p[i].v) {
				v -= p[i].v;
				q += p[i].a;
			}
		for (int i = 0; i <= m; i++)
			dp[i] = 0;
		for (int i = 1; i <= n; i++)
			for (int j = m; j >= p[i].v; j--)
				dp[j] = max(dp[j], dp[j - p[i].v] + p[i].a);
		ans += q == dp[m];
		ans %= mod;
		return;
	}
	c[x] = {a[x], 1};
	dfs(x + 1);
	c[x] = {a[x], 2};
	dfs(x + 1);
}

inline void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++)
		scanf("%d", &a[i]);
	ans = 0;
	dfs(1);
	printf("%lld\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int yangli, test;
	scanf("%d%d", &yangli, &test);
	for (; test--; )
		solve();
	return 0;	
}