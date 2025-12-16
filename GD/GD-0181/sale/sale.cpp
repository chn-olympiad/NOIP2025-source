#include<iostream>
#include<algorithm>
using namespace std;

const long long mod = 998244353;
long long n, m;
long long a[100010];
long long ksm2[100010];
long long fac[100010];
long long ifac[100010];
//long long c[10010][10010];
long long C, t;

bool cmp(long long x, long long y)
{
	return x > y;
}

long long ksm(long long x, long long y)
{
	long long res = 1;
	while(y)
	{
		if(y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

long long c(long long x, long long y)
{
	if(y > x || y < 0 || x < 0) return 0;
	return fac[x] * ifac[y] % mod * ifac[x - y] % mod;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fac[0] = ifac[0] = 1;
	for(long long i = 1; i < 10010; i++) fac[i] = fac[i - 1] * i % mod;
	ifac[10009] = ksm(fac[10009], mod - 2) % mod;
	for(long long i = 10008; i >= 1; i--) ifac[i] = ifac[i + 1] * (i + 1) % mod;
	
	ksm2[0] = 1;
	for(long long i = 1; i < 10010; i++) ksm2[i] = ksm2[i - 1] * 2 % mod;
	scanf("%lld%lld", &C, &t);
	while(t--)
	{
		scanf("%lld%lld", &n, &m);
		for(long long i = 1; i <= n; i++) scanf("%lld", &a[i]);
		sort(a + 1, a + n + 1, cmp);
		a[++n] = 0;
		long long ans = 0;
		for(long long l = 1, l2 = 1; l < n; l++)
		{
			while(a[l2] >= a[l] * 2 && l2 < l) l2++;
			
			long long sum = 0, sumi = l2, freei = l - 2;
			
			for(long long r = l + 1, r2 = l2; r <= n; r++)
			{
				while(a[r2] > a[r] + a[l] && r2 < r)
				{
					if(r2 == l)
					{
						r2++;
						continue;
					}
					sum = (sum + c(freei, m - 1 - sumi)) % mod;
					if(r2 < l) sumi++;
					else sumi += 2;
					r2++;
				}
				ans = (ans + sum * ksm2[max(n - r - 1, 0LL)] % mod) % mod;
			}
		}
		printf("%lld\n", (ksm2[n - 1] - ans + mod) % mod);
	}
	return 0;
}
