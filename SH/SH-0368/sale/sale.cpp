#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
const int N = 5009;
int n,m,a[N],c[N][N];
ll POW2[N];
ll qpow(ll a, ll b)
{
	ll ret = 1;
	while (b)
	{
		if (b & 1) (ret *= a) %= mod;
		(a *= a) %= mod;
		b >>= 1;
	}
	return ret;
}
void init(int n)
{
	for (int i = 0; i <= n; ++i)
	{
		c[i][0] = c[i][i] = 1;
		for (int j = 1; j < i; ++j) c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
	}
	POW2[0] = 1;
	for (int i = 1; i <= n; ++i) POW2[i] = POW2[i - 1] * 2 % mod;
}
int C(int n, int m)
{
	if (m < 0 || m > n) return 0;
	return c[n][m];
}
void mian()
{
	scanf("%d%d", &n, &m);
	init(n);
	for (int i = 1; i <= n; ++i) scanf("%d", &a[i]);
	sort(a + 1, a + n + 1, greater<int>());
	ll ans = POW2[n];
	if (m == 1)
	{
		printf("%lld\n", ans);
		return;
	}
	for (int i = 1; i <= n; ++i)
	{
		int num2 = upper_bound(a + 1, a + i, a[i] << 1, greater<int>()) - a - 1;
		for (int j = num2 + 1; j < i; ++j) if (a[j] > a[i])
		{
			int num1 = j - 1;
			(((ans -= C(i - 2, m - 2 - num1)) %= mod) += mod) %= mod;
		}
	}
	for (int i = 1; i < n; ++i)
	{
		int num2 = upper_bound(a + 1, a + i, a[i] << 1, greater<int>()) - a - 1;
		int num1 = i - 1;
		(((ans -= C(i - 2, m - 2 - num1) * (POW2[n - (upper_bound(a + 1, a + n + 1, a[i + 1] - a[i], greater<int>()) - a) + 1] - 1) % mod) %= mod) += mod) %= mod;
		for (int j = num2 + 1; j < i; ++j)
		{
			int num1 = j - 1;
			(((ans -= C(i - 2, m - 2 - num1) * (POW2[n - (upper_bound(a + i + 1, a + n + 1, a[j] - a[i], greater<int>()) - a) + 1] - 1) % mod) %= mod) += mod) %= mod;
		}
	}
	printf("%lld\n", ans);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c,t;
	scanf("%d%d", &c, &t);
	while (t--) mian();
	return 0;
}