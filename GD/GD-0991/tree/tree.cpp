#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8005 , inf = 1e18 + 7;
int n , m , fa[N];
int f[N][N] , mx[N][N] , g[N] , p[N];
vector <int> G[N];
void dfs (int u)
{
	memset (g , 0 , sizeof g);
	memset (p , 0 , sizeof p);
	memset (f[u] , -0x3f , sizeof f[u]);
	f[u][0] = 1;
	for (int v : G[u])
	{
		dfs (v);
		for (int i = 0;i <= n;i ++)
			if (g[i] <= f[v][i])
				g[i] = f[v][i] , p[i] = v;
		f[u][0] += f[v][0];
	}
	mx[u][0] = f[u][0];
	for (int i = 1;i <= n;i ++)
	{
		mx[u][i] = mx[u][i - 1];
		if (p[i - 1])
		{
			f[u][i] = g[i - 1] + i + 1;
			for (int v : G[u]) if (v != p[i - 1])
				f[u][i] += mx[v][i];
			mx[u][i] = max (mx[u][i] , f[u][i]);
		}
	}
}
signed main ()
{
	freopen ("tree.in" , "r" , stdin);
	freopen ("tree.out" , "w" , stdout);
	ios::sync_with_stdio (0);
	cin.tie (0) , cout.tie (0);
	int T;
	cin >>  T;
	while (T --)
	{
		cin >> n >> m;
		for (int i = 1;i <= n;i ++)  G[i].clear ();
		for (int i = 2;i <= n;i ++) cin >> fa[i] , G[fa[i]].push_back (i);
		dfs (1);
		int ans = 0;
		for (int i = 0;i <= n;i ++) ans = max (ans , f[1][i]);
		cout << ans << '\n';
	}
	return 0;
}