#include<bits/stdc++.h>
using namespace std;
#define LL long long

const int N = 5010, mod = 998244353;
int n, m, a[N], ans;

LL ksm(LL x, LL y)
{
	LL res = 1;
	x %= mod;
	while(y)
	{
		if(y & 1) res = res * x % mod;
		y >>= 1;
		x = x * x % mod;
	}
	return res;
}

LL fac[N], inv[N], pw2[N];
void init(int n)
{
	fac[0] = 1;
	for(int i = 1; i <= n; i++) fac[i] = fac[i - 1] * i % mod;
	inv[n] = ksm(fac[n], mod - 2);
	for(int i = n - 1; ~i; i--) inv[i] = inv[i + 1] * (i + 1) % mod;
	pw2[0] = 1;
	for(int i = 1; i <= n; i++) pw2[i] = pw2[i - 1] * 2 % mod;
}

LL C(int n, int m)
{
	return n < m || m < 0 ? 0 : fac[n] * inv[m] % mod * inv[n - m] % mod;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	init(5000);
	
	int c, T;
	cin >> c >> T;
	while(T--)
	{
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
		sort(a + 1, a + n + 1, greater<int>());
		
		ans = 0;
		for(int i = 1; i <= n; i++)
		{
			int j = i + 1;
			while(j <= n && a[j] * 2 > a[i]) j++;
			
			int d = n;
			for(int k = i + 1; k < j; k++)
			{
				if(a[k] == a[i]) continue;
				while(d >= j && a[k] + a[d] < a[i]) d--;
				ans = (ans + pw2[n - d] * C(k - 2, m - i - 1)) % mod;
			}
		}
		printf("%lld\n", (pw2[n] - ans + mod) % mod);
	}
	return 0;
}

