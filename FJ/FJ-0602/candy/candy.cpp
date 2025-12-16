#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
const LL N = 1e5 + 10, INF = 1e18;

LL x[N];

void solve()
{
	LL n, m; scanf("%lld%lld", &n, &m);
	LL mn = INF;
	for (LL i = 1, y; i <= n; i ++ ) {scanf("%lld%lld", &x[i], &y); mn = min(mn, x[i] + y);}
	sort(x + 1, x + 1 + n);
	LL res = m / mn * 2;
	for (LL i = 1, sum = 0; i <= n; i ++ )
	{
		sum += x[i];
		if (sum > m) break;
		res = max(res, i + (m - sum) / mn * 2);
	}
	printf("%lld\n", res);
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	LL T = 1;
	while (T -- ) solve();
	return 0;
}

/*
8 : 48
8 : 56
*/
