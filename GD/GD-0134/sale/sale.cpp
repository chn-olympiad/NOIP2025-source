#include <bits/stdc++.h>
using namespace std;

const int mod = 998244353;

int ccc, ttt, n, m, a[5005];
long long sss, kly, sum, ans, jc[5005], jcc[5005], s[1005][1005];

long long qsm(int aa, int bb)
{
	sss = 1, kly = aa;
	for (; bb; bb >>= 1)
	{
		if (bb & 1)
		{
			sss *= kly;
			sss %= mod;
		}
		kly *= kly;
		kly %= mod;
	}
	return sss;
}

void ycl(int n)
{
	jc[0] = jcc[0] = 1;
	jc[1] = jcc[1] = 1;
	for (int i = 2; i <= n; i++)
	{
		jc[i] = jc[i - 1] % mod;
		s[i][i] = 1;
		jcc[i] = qsm(jc[i], mod - 2);
	}
	s[0][0] = 1, s[1][1] = 1;
	for (int i = 0; i <= n - 1; i++)
	{
		for (int j = i + 1; j <= n - 1; j++)
		{
			s[j][i] = s[j - 1][i] + ((jc[j] * jcc[i]) % mod * jcc[j - i]) % mod;
			s[j][i] %= mod;
		}
	}
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &ccc, &ttt);
	ycl(1000);
	while (ttt--)
	{
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++)
		{
			scanf("%d", &a[i]);
		}
		sort(a + 1, a + n + 1);
		ans = 0;
		for (int i = max(2, n + 2 - m), j, kk, l; i <= n; i++)
		{
			j = upper_bound(a + 1, a + n + 1, a[i] / 2) - a;
			if (m > (n - i) * 2 + i - j + 1)
			{
				continue;
			}
			for (kk = j; kk <= i - 1; kk++)
			{
				if (a[kk] == a[i]) break;
				sum = 1;
				if (i == n)
				{
					sum *= s[n - i][m - 1 - n + kk];
				}
				else
				{
					sum *= (s[n - i][m - 1 - n + kk] - s[n - i - 1][m - 1 - n + kk] + mod) % mod;
				}
				ans += sum % mod;
				ans %= mod;
//				printf("0 %d %d %d %d %d %d\n", i, j, kk, 0, sum, ans);
			}
			for (kk = 1; kk <= j - 1; kk++)
			{
				l = lower_bound(a + 1, a + n + 1, a[i] - a[kk]) - a - 1;
				l = min(l, 2 * n - i + 1 - m);
				if (l < j)
				{
					continue;
				}
				sum = qsm(2, kk - 1);
				if (n - l - 2 <= 0)
				{
					sum *= s[n - j - 1][m - 2 - n + i];
				}
				else
				{
					sum *= (s[n - j - 1][m - 2 - n + i] - s[n - l - 2][m - 2 - n + i] + mod) % mod;
				}
				ans += sum % mod;
				ans %= mod;
//				printf("1 %d %d %d %d %d %d\n", i, j, kk, l, sum, ans);
			}
		}
		printf("%lld\n", (qsm(2, n) - ans + mod) % mod);
	}
	return 0;
}
/*
0 1
5 5
241951671 241951671 251607302 335678433 483903342 
*/
