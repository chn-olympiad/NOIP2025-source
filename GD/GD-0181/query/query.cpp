#include<iostream>
using namespace std;

long long ans[10010];
long long n, q;
long long a[10010];
long long s[10010];

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for(long long i = 1; i <= n; i++) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i];
	scanf("%lld", &q);
	for(long long i = 1; i <= q; i++)
	{
		long long L, R;
		scanf("%lld%lld", &L, &R);
		for(long long i = 1; i <= n; i++) ans[i] = 0;
		for(long long len = L; len <= R; len++)
		{
			for(long long k = 1; k <= n - len + 1; k++)
			{
				long long res = s[k + len - 1] - s[k - 1];
				for(long long kk = k; kk <= k + len - 1; kk++)
				{
					ans[kk] = max(ans[kk], res);
				}
			}
		}
		unsigned long long aaans = 0;
		for(long long j = 1; j <= n; j++) aaans ^= (1ull * j * ans[j]);
		printf("%ull\n", aaans);
	}
}
