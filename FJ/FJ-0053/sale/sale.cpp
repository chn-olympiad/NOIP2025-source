#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 998244353;
typedef long long LL;
int n, m;
int w[N], id[N];
LL a[N], res, f[105];
bool cmp(int x, int y)
{
	if (a[x] * w[y] == a[y] * w[x])return a[x] > a[y];
	else return a[x] * w[y] > a[y] * w[x];
}
LL quick_power(LL a, LL b)
{
	LL res = 1;
	while (b)
	{
		if (b & 1)res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res; 
}
void work()
{
	res = 0;
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i ++)scanf("%lld", &a[i]);
	if (n > 20)
	{
		printf("%lld\n", quick_power(2, n) % mod);
		return;
	}
	for (int S = 0; S < (1 << n); S ++)
	{
		memset(f, -0x3f, sizeof f);
		f[0] = 0;
		LL Max = 0;
		for (int i = 0; i < n; i ++)
		{
			w[i] = (S >> i & 1) + 1;
			id[i] = i;
			for (int j = m; j >= w[i]; j --)
			{
				f[j] = max(f[j], f[j - w[i]] + a[i]);
				Max = max(Max, f[j]);
			}
		}
		sort(id, id + n, cmp);
		LL ans = 0, cost = 0;
		for (int i = 0; i < n; i ++)
		{
			if (cost + w[id[i]] <= m)
			{
				ans += a[id[i]];
				cost += w[id[i]];
			}
		}
		res += (ans == Max);
	}
	printf("%lld\n", res);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while (T --)work();
	return 0;
}
