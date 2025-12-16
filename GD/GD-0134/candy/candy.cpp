#include <bits/stdc++.h>
using namespace std;

long long n, m, minn = 1e18, x[100005], y[100005], ans, sum;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld%lld", &x[i], &y[i]);
		minn = min(x[i] + y[i], minn);
	}
	sort(x + 1, x + n + 1);
	sum = 0;
	ans = (m / minn) * 2;
	for (int i = 1; i <= n; i++)
	{
		sum += x[i];
		ans = max(ans, i + ((m - sum) / minn) * 2);
	}
	printf("%lld\n", ans);
	return 0;
}
