#include <bits/stdc++.h>
using namespace std;
#define SPACE putchar(' ')
#define ENDL putchar('\n')
long long read()
{
	long long x = 0, f = 1;
	char c = getchar();
	while(!isdigit(c))
	{
		if (c == '-')
			f = -1;
		c = getchar();
	}
	while(isdigit(c))
	{
		x = (x << 3) + (x << 1) + c - '0';
		c = getchar();
	}
	return x * f;
}
void write(long long x)
{
	if (x < 0)
		putchar('-'), x = -x;
	if (x > 9)
		write(x / 10);
	putchar(x % 10 + '0');
	return;
}
const long long N = 50005, p = 998244353;
long long n, m, C, T, a[N], ans;
long long ksm(long long x, long long y)
{
	if (y == 0)
		return 1;
	if (y == 1)
		return x;
	if (x == 1)
		return 1;
	if (y % 2)
		return ksm(x * x % p, y / 2) * x % p;
	return ksm(x * x % p, y / 2);
}
namespace M_equals_2
{
	void Main()
	{
		T = read();
		while(T--)
		{
			n = read();
			m = read();
			for (long long i = 1; i <= n; i++)
				a[i] = read();
			sort(a + 1, a + 1 + n);
			if (a[n] == a[n - 1])
			{
				long long G = n;
				while(a[G] == a[n])
					G--;
				G = n - G;
				ans = (ksm(2, G) - G - 1 + p) % p;
				(ans *= ksm(2, n - G)) %= p;
			}
			else
			{
				long long G = n - 1;
				while(a[G] == a[n - 1])
					G--;
				G = n - G - 1;
				ans = (ksm(2, G) - 1 + p) % p;
				(ans *= ksm(2, n - G - 1)) %= p;
			}
			write(ans);
			ENDL;
		}
	}
}
namespace M_equals_2n_minuse_1
{
	void Main()
	{
		T = read();
		while(T--)
		{
			n = read();
			m = read();
			for (long long i = 1; i <= n; i++)
				a[i] = read();
			write(ksm(2, n));
			ENDL;
		}
	}
}
namespace Baoli
{
	pair <long long, long long> c[N], b[N];
	long long dp[N];
	bool cmp(pair <long long, long long> x, pair <long long, long long> y)
	{
		if (x.first * y.second == y.first * x.second)
			return x.first > y.first;
		return x.first * y.second > y.first * x.second;
	}
	bool check()
	{
		for (long long i = 1; i <= n; i++)
			c[i] = b[i];
		sort(c + 1, c + 1 + n, cmp);
		memset(dp, 0xc0, sizeof dp);
		dp[0] = 0;
		long long A = 0;
		for (long long i = 1; i <= n; i++)
		{
			for (long long j = m; j >= b[i].second; j--)
			{
				dp[j] = max(dp[j - b[i].second] + b[i].first, dp[j]);
				A = max(A, dp[j]);
			}
		}
		long long B = 0, M = m;
		for (long long i = 1; i <= n; i++)
			if (M >= c[i].second)
				M -= c[i].second, B += c[i].first;
		return A == B;
	}
	void dfs(long long x)
	{
		if (x > n)
			return ans += check(), void();
		b[x].first = a[x];
		b[x].second = 1;
		dfs(x + 1);
		b[x].second = 2;
		dfs(x + 1);
	}
	void Main()
	{
		T = read();
		while(T--)
		{
			n = read();
			m = read();
			ans = 0;
			for (long long i = 1; i <= n; i++)
				a[i] = read();
			sort(a + 1, a + 1 + n);
			dfs(1);
			write(ans);
			ENDL;
		}
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C = read();
	if ((C >= 7 && C <= 9) || C == 14 || C == 15)
		M_equals_2::Main();
	if (C == 16 || C == 18)
		M_equals_2n_minuse_1::Main();
	Baoli::Main();
}

