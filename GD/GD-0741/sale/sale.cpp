#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
using namespace std;

const long long mod = 998244353;

int a[5005];
double b[5005];
int w[5005], f[10005];

long long ksm(long long x, long long y)
{
	long long bas =x, ans = 1;
	while(y)
	{
		if(y&1)ans *= bas, ans%=mod;
		bas*=bas;
		bas%=mod;
		y >>= 1;
	}
	return ans;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	scanf("%d%d",&T,&T);
	while(T--)
	{
		memset(a, 0, sizeof(a));
		int n, m;
		scanf("%d%d",&n, &m);
		for(int i = 1; i <= n; i++)scanf("%d",&a[i]);
		sort(a + 1, a + n + 1);
		long long ans = ksm(2,n);
		if(m == 2)
		{
			long long sum = 0;
			for(int i = n - 1; i >= 1, a[i] * 2 > a[n]; i--) for(int j = 1; j <= n; j++)
				if(a[j] + a[i] >= a[n])
				{
					sum += ksm(2, j - 1),sum%= mod;
					break;
				}
			printf("%lld\n", (mod + ans - sum) % mod);
			continue;
		}
		if(m == 2 * n - 1)
		{
			printf("%lld\n", ans);
			continue;
		}
		if(m == 2 * n - 2)
		{
			printf("%lld\n", ans - (a[1] > a[2]/2.0 && a[1] != a[2]));
			continue;
		}
		memset(b, 0, sizeof(b));
		ans = 0;
		for(int i = 0; i < 1<<n; i++)
		{
			memset(f, 0, sizeof(f));
			int t = i;
			while(t) w[i] = t&1, t>>=1;
			for(int j = 1; j <= n; j++)w[j]++;
			for(int j = 1; j <= n; j++)b[j]=a[j]/w[j];
			long long ans1 = 0, cur = n, sum = 0;
			sort(b + 1, b + n + 1);
			while(sum + w[cur] <= m) ans1 += a[cur], sum += w[cur],cur--;
			for(int j = 1; j <= n; j++) for(int k = w[j]; k <= m; k++) f[k]= max(f[k], f[k-w[j]] + a[j]);
			if(f[m]== ans1)ans++;
		}
		printf("%lld\n", ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
3 2
1 3 5
*/
