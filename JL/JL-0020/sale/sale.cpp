#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

const int N = 5010;
const long long mod = 998244353;

int C, T, n, m;
int f[N];
struct Good
{
	int a, w, b;
} g[N];

inline void solve1()
{
	int res = 0;
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i ++ )
		scanf("%d", &g[i].a);

	for (int i = 0; i < 1 << n; i ++ )
	{
		for (int j = 0; j < n; j ++ )
		{
			g[j].w = (i >> j & 1) + 1;
			g[j].b = g[j].a * 2 / g[j].w;
		}
		sort(g, g + n, [&](Good a, Good b) {
			if (a.b != b.b) return a.b > b.b;
			return a.a > b.a;
		});
		int c = 0, mm = m;
		for (int i = 0; i < n; i ++ )
		{
			if (mm - g[i].w >= 0)
			{
				mm -= g[i].w;
				c += g[i].a;
			}
		}

		memset(f, 0, sizeof f);
		for (int i = 0; i < n; i ++ )
			for (int j = m; j >= g[i].w; j -- )
					f[j] = max(f[j], f[j - g[i].w] + g[i].a);
		if (c >= f[m]) res = (res + 1) % mod;
	}
	printf("%d\n", res);
}

inline long long qpow(long long a, long long b, long long p)
{
	long long res = 1ll;
	while (b)
	{
		if (b & 1) res = res * a % p;
		b >>= 1;
		a = a * a % p;
	}
	return res;
}

void solve2()
{
	long long res = 1;
	scanf("%d%d", &n, &m);
	for (int i = n; i >= n - m + 1; i -- )
		res = (res * i % mod);
	for (int i = 2; i <= m; i ++ )
		res = (res * qpow(i, mod - 2, mod) % mod);
	printf("%lld\n", res);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while (T -- )
	{
		if (C <= 5) solve1();
		else if (C == 18) solve2();
	}
	
	return 0;
}