#include <iostream>

#include <cstring>

#define int long long

using namespace std;

const int N = 121, M = N * 2;

int T;

int n, m;

int p[N];

int h[N], e[M], ne[M], idx;

int si[N];

int f[N][N][N];

void add(int u, int v)
{
	e[idx] = v, ne[idx] = h[u], h[u] = idx ++; 
}

void dfs(int u)
{	
	si[u] = 1;
	
	for(int i = h[u]; i != -1; i = ne[i])
		if(e[i] != p[u])
		{
			dfs(e[i]);
			
			si[u] += si[e[i]];
		}
}

void dp(int u)
{
	for(int i = h[u]; i != -1; i = ne[i])
	{
		int v = e[i];
		
		dp(v);
		
		for(int j = 0; j <= si[u]; j ++)
			for(int k = 0; k <= si[v] && k <= j; k ++)
				f[u][i][j] = max(f[u][i][j], f[u][i - 1][j - k] + f[v][si[v]][k]);
	}
}

signed main()
{
	ios::sync_with_stdio(0);
	
	cin.tie(0), cout.tie(0);
	
	freopen("tree.in", "r", stdin);
	
	freopen("tree.out", "w", stdout);
	
	cin >> T;
	
	while(T --)
	{
		cin >> n >> m;
		
		memset(h, -1, sizeof h);
		
		idx = 0;
		
		for(int i = 2; i <= n; i ++)
		{
			cin >> p[i];
			
			add(p[i], i);
		}
		
		dfs(1);
		
		for(int i = 1; i <= n; i ++)
			for(int j = 0; j <= si[i]; j ++)
			f[i][j][0] = si[i] * (si[i] + 1) / 2;
		
		dp(1);
		
		int ax = 0;
		
		for(int i = 0; i <= n; i ++)
			ax = max(ax, f[1][si[1]][i]);
		
		cout << ax << "\n";
	}
	
	return 0;
}
