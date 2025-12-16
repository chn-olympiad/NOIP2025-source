#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 100010;

int n;
LL m;
LL ans, res;
LL xy = 2e18, s;
LL x[N], y[N];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);	
	
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i ++ ) 
	{
		scanf("%lld%lld", &x[i], &y[i]);
		xy = min(xy, x[i] + y[i]);
	}
	sort(x + 1, x + 1 + n);
	for (int i = 0; i <= n; i ++ ) 
	{
		s += x[i];
		if (s > m) break ;
		res = (LL)i + (LL)((m - s) / xy) * 2ll;
		ans = max(ans, res);
	}	
	printf("%lld", ans);
	return 0;
}
