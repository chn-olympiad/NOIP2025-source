#include <bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 200000 + 5;

int T, n, m, a[maxn], ans = 0, anss = 0;
vector <int> edge[maxn], mex[maxn];

inline int read ()
{
	int x = 0, k = 1;
	char ch = getchar ();
	
	while (!isdigit (ch) && ch != '-') ch = getchar ();
	
	if (ch == '-')
	{
		k = -1;
		ch = getchar ();
	}
	
	while (isdigit (ch))
	{
		x = x * 10 + ch - '0';
		ch = getchar ();
	}
	
	return x * k;
}

inline void dfs (int u)
{
	mex[u].push_back (a[u]);
	
	for (int v : edge[u])
	{
		dfs (v);
		for (int i : mex[v]) mex[u].push_back (i);
	}
	
	sort (mex[u].begin (), mex[u].end ());
	
	if (mex[u][0] != 0) return ;
	if (mex[u][(int)mex[u].size () - 1] == 0) 
	{
		anss++;
		return ;
	}
	
	int i;
	
	for (i = 1; i < (int)mex[u].size (); i++)
	{
		if (mex[u][i] - mex[u][i - 1] > 1)
		{
			anss += mex[u][i - 1] + 1;
			break;
		}
	}
	if (i == (int)mex[u].size ()) anss += mex[u][i - 1] + 1; 
}

inline void bl (int i)
{
	if (i > n)
	{
		for (int i = 1; i <= n; i++) mex[i].clear ();
		
		anss = 0;
		dfs (1);
		ans = max (ans, anss);
		return ;
	}
	
	for (int j = 0; j < n; j++)
	{
		a[i] = j;
		bl (i + 1);
	}
}

signed main ()
{
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	
	T = read ();
	
	while (T--)
	{		
		n = read (), m = read ();
		
		for (int i = 1; i <= n; i++) edge[i].clear ();
		
		for (int i = 2; i <= n; i++) 
		{
			int v = read ();
			edge[v].push_back (i);
		}
		
		bl (1);
		
		cout << ans << '\n';
	}
	return 0;
}
