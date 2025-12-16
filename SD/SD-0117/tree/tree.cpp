#include<bits/stdc++.h>
using namespace std;

namespace zyj
{

const int N = 4e2 + 10;

int T, n, m;

int ans;

int siz[N], ndep[N];

int f[N][N][N];

vector<int> to[N];

void dfs(int u)
{
    siz[u] = 1;
    if (to[u].empty())
    {
    	ndep[u] = 1;
        f[u][0][0] = 1;
        return ;
    }
	int g[N][N];
	memset(g, 0, sizeof g);    
    for (auto v : to[u])
    {
        dfs(v);
		for (int l = 0; l + siz[u] - 1 <= n; l++)
		{
			for (int r = l; r <= l + siz[u] - 1; r++)
			{
				for (int x = 0; x + siz[v] - 1 <= n; x++)
				{
					for (int y = x; y <= x + siz[v] - 1; y++)
					{
						int L = min(l, x), R = max(r, y);
						if (R - L + 1 <= r - l + 1 + y - x + 1)
							g[L][R] = max(g[L][R], g[l][r] + f[v][x][y]);
					}
				}
			}
		}
		int maxn = 0;
//		for (int i = 0; i <= n; i++)
//			for (int j = i; j <= n; j++)
//				maxn = max(maxn, g[i][j]);
//		cout << u << " " << maxn << '\n';
        siz[u] += siz[v];
        ndep[u] = max(ndep[u], ndep[v] + 1);        
    }
	for (int i = 0; i <= n; i++)
		for (int j = i; j <= n; j++)
			f[u][i][j] = g[i][j] + (i == 0 ? j + 1 : 0);    
//	for (int i = 0; i <= n; i++)
//		for (int j = i; j <= n; j++)
//			cout << u << ' ' << i << " " << j << " " << f[u][i][j] << "\n";
}

void solve()
{
    cin >> n >> m;
    ans = 0;
    for (int i = 1; i <= n; i++) to[i].clear();
    memset(f, 0, sizeof n);
    memset(siz, 0, sizeof siz);
    for (int v = 2, u; v <= n; v++)
    {
        cin >> u;
        to[u].push_back(v);
    }
    dfs(1);
    for (int i = 0; i <= n; i++)
    	for (int j = i; j <= n; j++)
    		ans = max(ans, f[1][i][j]);
    cout << ans << '\n';
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
    cin >> T;
    while (T--) solve();
    return 0;
}

}

int main() { return zyj::main(); }

/*
2
5 2
1 1 2 2 
7 2
1 1 2 2 2 3

9
13
*/
