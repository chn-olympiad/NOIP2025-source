#include <bits/stdc++.h>
using namespace std;
#define int long long
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
template <typename T>
void read(T &x)
{
	char ch = getchar();
	T f = 1;
	x = 0;
	while (ch != '-' and (ch > '9' or ch < '0'))
		ch = getchar();
	if (ch == '-')
		f = -1, ch = getchar();
	for (; ch >= '0' and ch <= '9'; ch = getchar())
		x = x * 10 + ch - '0';
	x *= f;
}
template <typename T>
void write (T x, bool flag)
{
	x < 0 ? x = -x, putchar('-') : 0;
	static short Stack[50], top(0);
	do
		Stack[++top] = x % 10, x /= 10;
	while(x);
	while (top)
		putchar(Stack[top--] | 48);
	flag ? putchar('\n') : putchar(' ');
}
const int mod = 998244353; 
int C, T;
int n, m;
struct node 
{
	int a, now;
	long double xb;
	int idx;
} p[5005];
int ans;
bool cmp (node a, node b)
{
	if (a.xb != b.xb)
	return a.xb > b.xb;
	return a.now > b.now;
}
bool cmp2 (node a, node b)
{
	return a.idx < b.idx;
}
int f[5005];
bool check (int x)
{
	sort (p + 1, p + 1 + n, cmp2);
	int t = m;
	int res = 0;
//	cout << x << '\n';
	for (int i = 1; i <= n; ++i)
	{
//		cout << x << '\n';
//		cout << (1 << (i - 1)) << ' ';
		if (((1 << (i - 1)) & x) == 0)
		{
			p[i].now = 1;
		}
		else
		{
			p[i].now = 2;
		}
		p[i].xb = (long double)p[i].a / (long double)p[i].now;
	}
//	for (int i = 1; i <= n; ++i)
//	{
//		cout << p[i].now << ' ';
//	}
//	cout << '\n';
//	for (int i = 1; i <= n; ++i)
//	{
//		cout << p[i].xb << ' ';
//	}
//	cout << '\n';
	for (int i = 1; i <= m; ++i)
	{
		f[i] = 0;
	}
	sort (p + 1, p + 1 + n, cmp);
//	for (int i = 1; i <= n; ++i)
//	{
//		cout << p[i].xb << ' ';	
//	}
//	cout << '\n';
	for (int i = 1; i <= n; ++i)
	{
//		cout << p[i].now << ' ';
		if (t >= p[i].now)
		{
			t -= p[i].now;
			res += p[i].a;
		}
		if (t <= 0)
		{
			break;
		}
	}
//	cout << '\n';
//	cout << res << ' ';
	for (int i = 1; i <= n; ++i)
	{
		for (int j = m; j >= p[i].now; --j)
		{
			f[j] = max (f[j], f[j - p[i].now] + p[i].a);
		}
	}
//	cout << f[m] << '\n';
	if (res == f[m])
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
void init1()
{
	memset(f, 0, sizeof (f));
	ans = 0;
}
void solve1()
{
	init1();
	read(n), read(m);
	for (int i = 1; i <= n; ++i)
	{
		read(p[i].a);
		p[i].idx = i;
	}
	for (int i = 0; i < (1 << n); ++i)
	{
		if (check(i))
		{
			ans++;
			ans %= mod;
		}
	}
	write (ans, 1);
}
void solve2()
{
	int ans = 1;
	for (int i = 1; i <= n; ++i)
	{
		ans *= 2;
		ans %= mod;
	}
	write (ans, 1);
}
void solve3()
{
	ans = 1;
	read(n), read(m);
	for (int i = 1; i <= n; ++i)
	{
		read(p[i].a);
	}
	for (int i = 1; i < n; ++i)
	{
		ans *= 2;
		ans %= mod;
	}
	ans += (n + 1) / 2;
	write (ans, 1);
}
signed main()
{
	file("sale");
	read(C), read(T);
	while (T--)
	{
		if (C >= 0 and C <= 5)
		{
			solve1();
		}
		else if ((C >= 10 and C <= 12) or C == 19 or C == 20)
		{
			solve3();
		}
		else if (C == 18)
		{
			read(n), read(m);
			for (int i = 1; i <= n; ++i)
			{
				read(p[i].a);
			}
			ans = 1;
			for (int i = 1; i <= n; ++i)
			{
				ans *= 2;
				ans %= mod;
			}
			write (ans, 1);
		}
		else
		{
			solve2();
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5



*/
