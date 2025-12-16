#include <stdio.h>
#include <algorithm>
int n, x[100005];
long long m;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int mins = 0x7FFFFFFF;
	for (int i = 1, y; i <= n; ++i)
	{
		scanf("%d%d", x + i, &y);
		mins = std::min(mins, x[i] + y);
	}
	std::sort(x + 1, x + n + 1);
	long long sum = 0, ans = 0;
	for (int i = 0; i <= n; ++i)
	{
		if (i)
			sum += x[i];
		if (sum <= m)
			ans = std::max(ans, (m - sum) / mins * 2 + i);
	}
	printf("%lld\n", ans);
	return 0;
}