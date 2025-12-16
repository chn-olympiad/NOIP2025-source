#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

const int N = 5005, mod = 998244353;
int a[N], pw[N], fac[N], inv[N];
int qpow(int x, int y)
{
	int ans = 1;
	while(y)
	{
		if(y & 1)
			ans = (ll)ans * x % mod;
		x = (ll)x * x % mod;
		y >>= 1;
	}
	return ans;
}
void prep(int n)
{
	int i;
	fac[0] = 1;
	for(i = 1; i <= n; i++)
		fac[i] = (ll)fac[i - 1] * i % mod;
	inv[n] = qpow(fac[n], mod - 2);
	for(i = n; i >= 1; i--)
		inv[i - 1] = (ll)inv[i] * i % mod;
	pw[0] = 1;
	for(i = 1; i <= n; i++)
		pw[i] = 2ll * pw[i - 1] % mod;
}
int C(int x, int y)
{
	return (x < y || y < 0) ? 0 : ((ll)fac[x] * inv[y] % mod * inv[x - y] % mod);
}
void solve()
{
	int n, m, i, j, p, ans = 0;
	scanf("%d%d", &n, &m);
	for(i = 1; i <= n; i++)
		scanf("%d", a + i);
	sort(a + 1, a + n + 1, greater<int>());
	for(i = 1; i <= n; i++)
	{
		p = n;
		for(j = i + 1; j <= n; j++)
			if(a[j] > a[i] / 2 && a[j] < a[i])
			{
				while(a[p] <= a[i] / 2 && a[p] + a[j] < a[i])
					p--;
				ans = (ans + (ll)pw[n - p] * C(j - 2, m - i - 1)) % mod;
			}
	}
	ans = (pw[n] + mod - ans) % mod;
	printf("%d\n", ans);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	prep(5000);
	int T;
	scanf("%*d%d", &T);
	while(T--)
		solve();
	return 0;
}