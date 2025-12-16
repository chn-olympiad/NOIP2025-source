#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 2e5 + 8;
ll a[N];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	ll m, ans = 0, mn;
	scanf("%d%lld", &n, &m);
	mn = m + 1;
	for(int i = 1; i <= n; i++)
	{
		ll w = 0;
		scanf("%lld%lld", &a[i], &w);
		w += a[i];
		mn = min(mn, w);
	}
	sort(a + 1, a + 1 + n);
	ll s = 0;
	for(int i = 0; i <= n; i++)
	{
		s += a[i];
		if(s > m)
			break;
		ans = max(ans, i + (m - s) / mn * 2);
	}
	printf("%lld\n", ans);
	return 0;
}