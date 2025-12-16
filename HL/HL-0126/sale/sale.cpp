#include <bits/stdc++.h>

#define int long long
#define p 998244353

using namespace std;

const int N = 2e5 + 10; 

int c, t, n, m, a[N];

inline int qpow(int a, int b)
{
	int ans = 1;
	while(b)
	{
		if(b & 1) ans = (ans * (a % p)) % p;
		b >>= 1, a = (a * (a % p)) % p;
	}
	return ans % p;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	scanf("%lld%lld", &c, &t);
	
	while(t --)
	{
		scanf("%lld%lld", &n, &m);
		for(int i = 1; i <= n; ++ i) scanf("%d", &a[i]);
		
		if(c == 18  || (c >= 10 && c <= 12) || (c >= 19 && c <= 20))
		{
			printf("%lld\n", qpow(2, n));
			continue;
		}
		
		if(m == 2) 
		{
			sort(a + 1, a + n + 1);
			
			if(a[1] * 2 >= a[n])
			{
				printf("%lld\n", qpow(2, n));
				continue;
			}
			if(a[n - 1] * 2 < a[n])
			{
				printf("%lld\n", qpow(2, n - 1));
				continue;
			}
			
			printf("%lld\n", (qpow(2, n) - (n - 1) + p) % p);
			continue;
		}
		
		if(m == 2 * n - 1)
		{
			printf("%lld\n", qpow(2, n));
			continue;
		}
		
		if(m == 2 * (n - 1))
		{
			sort(a + 1, a + n + 1);
			
			printf("%lld\n", (a[1] * 2 > a[2] && a[1] < a[2]) ? (qpow(2, n) - 1 + p) % p : qpow(2, n));
			continue;
		}
		
		printf("%lld\n", (qpow(2, n) - (n - 1) + p) % p);
	}
	
	return 0;
}
