#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 100010;
int n;
ll m;
ll x[N], minn = 1e18;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++)
	{
		ll y;
		scanf("%lld%lld", x + i, &y);
		minn = min(minn, x[i] + y);
	}
	sort(x + 1, x + 1 + n);
	ll ans = 0;
	for(int i = 0; i <= n; i++)
	{
		m -= x[i];
		if(m < 0)break;
		ans = max(ans, i + m / minn * 2);
	}
	printf("%lld\n", ans);
	return 0;
}
