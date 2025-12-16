#include <bits/stdc++.h>
using namespace std;
const int N = 5e2+20;
#define llu unsigned long long
int n, a[N], q;
long long b[N], sum[N];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i]);
		sum[i] = sum[i-1]+a[i];
	}
	scanf("%d", &q);
	while(q--)
	{
		int l, r;
		scanf("%d%d", &l, &r);
		for(int i = 1; i <= n; i++)
			b[i] = LONG_LONG_MIN;
		for(int i = 1; i <= n; i++)
		{
			long long mi = LONG_LONG_MAX;
			for(int j = max(1, i-r+1); j <= i; j++)
			{
				if(i-j+1 < l)
				{
					for(int k = j; k <= i; k++)
						b[k] = max(b[k], sum[i]-mi);
					break;
				}
				mi = min(mi, sum[j-1]);
				b[j] = max(b[j], sum[i]-mi);
			}
		}
		llu ans = 0;
		for(int i = 1; i <= n; i++)
			ans ^= (llu)i*b[i];
		printf("%llu\n", ans);
	}
	return 0;
}
