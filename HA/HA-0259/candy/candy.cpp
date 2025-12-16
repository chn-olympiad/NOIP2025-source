#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 1e5 + 10, N1 = 1e3 + 10, M = 1e4 + 10;
const ll INF = 1LL << 60LL;

int n, a[N], b[N];
ll dp[N1][M];
ll m;

ll cost(int x, ll y) {
	return (ll)a[x] * ((y + 1) / 2) + (ll)b[x] * (y / 2);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++)
		scanf("%d%d", &a[i], &b[i]);
	bool pianfen = true;
	for (int i = 1; i <= n && pianfen; i++) 
		pianfen &= a[i] == b[i];
	if (pianfen) {
		sort(a + 1, a + n + 1);
		printf("%lld\n", m / a[1]);
		return 0;
	}
	for (int i = 0; i <= n; i++)
		for (int j = 0; j <= m; j++)
			dp[i][j] = -INF;
	dp[0][0] = 0;
	for (int i = 1; i <= n; i++) 
		for (int j = 0; j <= m; j++) {
			for (int k = 0; cost(i, k) <= j; k++)
				dp[i][j] = max(dp[i][j], dp[i - 1][j - cost(i, k)] + k);
		}
	ll ans = 0;
	for (int i = 0; i <= m; i++)
		ans = max(ans, dp[n][i]);
	printf("%lld\n", ans);
	return 0;	
}