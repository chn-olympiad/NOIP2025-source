#include <bits/stdc++.h>
using namespace std;
#define SPACE putchar(' ')
#define ENDL putchar('\n')
int read()
{
	int x = 0, f = 1;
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
void write(int x)
{
	if (x < 0)
		putchar('-'), x = -x;
	if (x > 9)
		write(x / 10);
	putchar(x % 10 + '0');
	return;
}
int n, m, T;
namespace AC
{
	const int N = 8008;
	int f[N], siz[N], mex[N], ans[N], dep[N], eff[N], son[N], k[N];
	vector <int> e[N];
	void dfs(int x)
	{
		siz[x] = 1;
		k[x] = 1;
		mex[x] = 1;
		son[x] = 0;
		int F = 0;
		for (auto i : e[x])
		{
			dep[i] = dep[x] + 1;
			dfs(i);
			siz[x] += siz[i];
			if (siz[son[x]] < siz[i])
				son[x] = i;
		}
		mex[x] += mex[son[x]];
		k[x] += k[son[x]];
		ans[x] += ans[son[x]];
		for (auto i : e[x])
		{
			if (i == son[x])
				continue;
			if (eff[i] < dep[x] * k[i])
				mex[x] += siz[i];
			else
				ans[x] += ans[i], k[x] += k[i];
		}
		ans[x] += mex[x];
	}
	void Main()
	{
		memset(ans, 0, sizeof ans);
		memset(mex, 0, sizeof mex);
		for (int i = 1; i <= n; i++)
			e[i].clear();
		for (int v = 2, u; v <= n; v++)
		{
			u = read();
			e[u].push_back(v), f[v] = u;
		}
		dfs(1);
		write(ans[1]);
		ENDL;
	}
}
namespace Mini_m
{
	const int N = 8008;
	int f[N], siz[N], mex[N], ans[N];
	vector <int> e[N];
	void dfs(int x)
	{
		siz[x] = 1;
		mex[x] = 1;
		int F = 0;
		for (auto i : e[x])
		{
			dfs(i);
			siz[x] += siz[i];
			if (siz[i] == 1)
				mex[x]++;
			else
			{
				F = max(F, mex[i]);
				ans[x] += ans[i];
			}
		}
		if (ans[x] == 0 && siz[x] > 1)
			ans[x] = 1;
		mex[x] += F;
		ans[x] += mex[x];
	}
	void Main()
	{
		memset(ans, 0, sizeof ans);
		memset(mex, 0, sizeof mex);
		for (int i = 1; i <= n; i++)
			e[i].clear();
		for (int v = 2, u; v <= n; v++)
		{
			u = read();
			e[u].push_back(v), f[v] = u;
		}
		dfs(1);
		write(ans[1]);
		ENDL;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T = read();
	while(T--)
	{
		n = read();
		m = read();
		if (m <= 2)
			Mini_m::Main();
		else
			AC::Main();
	}
}
//Smaller the m, higher the grade.
