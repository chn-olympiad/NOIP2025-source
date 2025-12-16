#include<cstdio>
#include<algorithm>
using namespace std;

int n, x[100005], y[100005], c = 2e9+5;
long long m, ans;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++)
	{
		scanf("%d%d", &x[i], &y[i]);
		c = min(c, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ans = m / c * 2;
	for(int i = 1; i <= n; i++)
	{
		m -= x[i];
		if(m < 0) break;
		ans = max(ans, m / c * 2 + i);
	}
	printf("%lld", ans);
	return 0;
}
