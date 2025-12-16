#include <bits/stdc++.h>
using namespace std;
const long long MAXN = 1e5 + 8;
long long n, m;
long long a[MAXN], b[MAXN], tfirst[MAXN];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	long long minsum = 2e9 + 5;
	for (long long i = 1; i <= n; i++)
	{
		scanf("%lld%lld", &a[i], &b[i]);
		tfirst[i] = a[i];
		if (a[i] + b[i] < minsum)
		{
			minsum = a[i] + b[i];
		}
	}
	sort(tfirst + 1, tfirst + n + 1);
	long long ans = 0;
	long long cur = 0;
	tfirst[0] = 0;
	for (long long i = 0; i <= n; i++)
	{
		cur += tfirst[i];
		ans = max(ans, i + (m - cur) / minsum * 2);
	}
	cout << ans;
	return 0;
}
