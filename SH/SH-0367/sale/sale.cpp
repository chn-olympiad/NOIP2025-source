#include <bits/stdc++.h> 
using namespace std;
#define int long long
#define Debug(a, b) cerr << "Value " << b <<": " << a << "\n";
#define Memory cerr << ((&ed) - (&st)) / 1024. / 1024 << "MB\n";
bool st;
const int N = 5000 + 7, md = 998244353;
int rd()
{
	int a = 0, b = 1;
	char c = getchar_unlocked();
	while (!isdigit(c))
		b = (c == '-' ? -1 : 1), c = getchar_unlocked();
	while (isdigit(c))
		a = (a << 1) + (a << 3) + (c ^ 48), c = getchar_unlocked();
	return a * b;
}
void wrt(int x)
{
	if (!x)
		return;
	wrt(x / 10);
	putchar_unlocked(x % 10 + '0');
}
void wt(int x)
{
	if (x == 0)
		putchar_unlocked('0');
	else
		wrt(x);
}
int ct, t;
int n, m, a[N];
int c[N][N], ans, pw[N];
int C(int a, int b)
{
	if(b < 0 || a < b)
		return 0;
	return c[a][b];
}
bool ed;
signed main()
{
	//Memory
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ct = rd(); t = rd();
	pw[0] = 1;
	for (int i = 0; i <= 5000; i++)
	{
		c[i][0] = 1;
		for (int j = 1; j <= i; j++)
			c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % md;
	}
	for (int i = 1; i <= 5000; i++)
		pw[i] = pw[i - 1] * 2 % md;
	while (t--)
	{
		n = rd(), m = rd();
		ans = 1;
		for (int i = 1; i <= n; i++)
			a[i] = rd() , ans = ans * 2 % md;
		sort(a + 1, a + n + 1, greater<int>());
		a[n + 1] = 0;
		for (int i = 1; i <= n; i++)
			for (int j = i + 1, q = n + 2; j <= n; j++)
				if (a[j] * 2 > a[i])
				{
					while (q > 1 && a[j] + a[q - 1] < a[i])
						--q;
					if (q == n + 2)
						continue;
					(ans -= pw[n - q + 1] * C(j - 2, m - i - 1) % md) %= md;
				}
		wt((ans + md) % md);
		putchar_unlocked('\n');
	}
}
/*
j - t - 1 = m - 2 * t
j + t - 1 = m
t = m - j + 1;
 */
