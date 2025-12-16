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
int T;
int n, m;
int ans;
int du[8005];
vector <int> ve[8005];
int a[8005];
int sz[8005];
void dfs (int u, int fa, int cnt)
{
	sz[u] = 1;
	if (du[u] == 1 and u != 1)
	{
//		cout << u << ' ' << cnt;
		if (cnt == 0)
		{
			ans++;
		}
		a[u] = cnt;
		return ;
	}
	int num = 0;
	for (auto v : ve[u])
	{
		if (v == fa)
		{
			continue;
		}
		dfs (v, u, num);
		a[u] = max (a[u], a[v]);
		if (sz[v] == 1)
		{
			num++;
		}
		sz[u] += sz[v]; 
	}
	a[u]++;
//	cout << u << ' ' << a[u] << '\n';
	ans += a[u] + 1;
}
//void dfs1 (int u, int fa)
//{
//	sz[u] = 1;
//	for (auto v : ve[u])
//	{
//		dfs1 (v, u);
//		sz[u] += sz[v];
//	}
//}
void init ()
{
	ans = 0;
	for (int i = 1; i <= n; ++i)
	{
		a[i] = 0;
		du[i] = 0;
		sz[i] = 0;
		ve[i].clear();
	}
}
//bool cmp (pair <int, int> a, pair <int, int> b)
//{
//	return a.second < b.second;
//}
void solve()
{
	init();
	int fa;
	read(n), read(m);
	for (int i = 2; i <= n; ++i)
	{
		read(fa);
		ve[i].push_back(fa);
		ve[fa].push_back(i);
		du[i]++;
		du[fa]++;
	} 
//	for (int i = 1; i <= n; ++i)
//	{
//		for (auto v : ve[i])
//		{
//			cout << v << ' ';
//		}
//		cout << '\n';
//	}
//	dfs1 (1, 0);
//	for (int i = 1; i <= n; ++i)
//	{
//		for (auto v : ve[i])
//		{
//			nev[i].push_back({v, sz[v]});
//		}
//	}
//	for (int i = 1; i <= n; ++i)
//	{
//		sort (ve[i].begin(), ve[i].end(), cmp); 
//	}
	dfs (1, 0, 0);
	write (ans, 1);
}
signed main()
{
	file("tree");
	read(T);
	while (T--)
	{
		solve();
	}
	return 0;
}
/*
1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
