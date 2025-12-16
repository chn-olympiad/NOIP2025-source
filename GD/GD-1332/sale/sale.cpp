#include <stdio.h>
#include <ctype.h>
#include <utility>
#include <algorithm>
using namespace std;
#define gc getchar()
#define pc(x) putchar(x)
#define FileIO(str) freopen(str".in", "r", stdin); freopen(str".out", "w", stdout)
void read(int *x)
{
	*x = 0;
	int f = 1, ch = gc;
	while(!isdigit(ch))
	{
		if(ch == 45)
		{
			f = -f;
		}
		ch = gc;
	}
	do
	{
		*x = (*x << 1) + (*x << 3) + (ch ^ 48);
		ch = gc;
	} while(isdigit(ch));
	*x *= f;
}
void write(int x)
{
	if(x < 0)
	{
		pc(45);
		x = -x;
	}
	if(x > 9)
	{
		write(x / 10);
	}
	pc(x % 10 + 48);
}
long long mmax(long long a, long long b)
{
	return a > b ? a : b;
}
int mmin(int a, int b)
{
	return a < b ? a : b;
}
int c, t, n, m, a[5001], tmp[5001], ans;
long long f[5001];
bool cmp(pair<double, int> x, pair<double, int> y)
{
	if(x.first != y.first)
	{
		return x.first > y.first;
	}
	if(a[x.second] != a[y.second])
	{
		return a[x.second] > a[y.second];
	}
	return x.second < y.second;
}
void co()
{
	pair<double, int> xxx[5001];
	for (int i = 1; i <= n; ++i)
	{
		xxx[i] = (pair<double, int>) {1.0 * a[i] / tmp[i], i};
	}
	sort(xxx + 1, xxx + 1 + n, cmp);
	int xx = m;
	long long tot = 0;
	for (int i = 1; i <= m; ++i)
	{
		f[i] = 0;
	}
	for (int i = 1; i <= n; ++i)
	{
		if(xx < tmp[xxx[i].second])
		{
			continue;
		}
		tot += a[xxx[i].second];
		xx -= tmp[xxx[i].second];
	}
	for(int i = 1; i <= n; ++i)
	{
		for(int j = m; j >= tmp[i]; --j)
		{
			f[j] = mmax(f[j - tmp[i]] + a[i], f[j]);
		}
	}
	if(tot == f[m])
	{
		++ans;
	}
}
void dfs(int x)
{
	if(x > n)
	{
		co();
		return;
	}
	tmp[x] = 1;
	dfs(x + 1);
	tmp[x] = 2;
	dfs(x + 1);
}
int main()
{
	#ifndef FkZQwQ
	FileIO("sale");
	#endif
	read(&c);
	read(&t);
	while(t--)
	{
		read(&n);
		read(&m);
		ans = 0;
		for(int i = 1; i <= n; ++i)
		{
			read(&a[i]);
		}
		dfs(1);
		write(ans);
		pc(10);
	}
}
