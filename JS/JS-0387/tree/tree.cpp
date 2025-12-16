#include <bits/stdc++.h>
using namespace std;

const int N = 8010, M = 810, logn = 20;
int p[N], t, n, m, dfn[N], siz[N], up[N][22], num[N];
vector <int> g[N], tong[N], sum[N];
void dfs(int u)
{
	dfn[u] = dfn[p[u]] + 1;
	up[u][0] = p[u];
	for(int i = 1; i <= logn; i++) up[u][i] = up[up[u][i - 1]][i - 1];
	for(auto v : g[u])
	{
		dfs(v);
		siz[u] += siz[v];
	}
}
int lca(int x, int y)
{
	if(dfn[x] > dfn[y]) swap(x, y);
	for(int i = logn; i >= 0; i--)
	{
		if(dfn[x] != dfn[y]) x = up[x][i], y = up[y][i];
	}
	if(up[x][0] == up[y][0]) return up[x][0];
	for(int i = 0; i <= logn; i++)
	{
		if(up[x][i] != up[y][i]) x = up[x][i], y = up[x][i];
	}
	return up[x][0];
}
bool vis[N];
bool cmp(int x, int y) {return siz[x] > siz[y];}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		m++;
		for(int i = 0; i <= n; i++) g[i].clear(), dfn[i] = 0, siz[i] = 1, num[i] = 0, tong[i].clear(), sum[i].clear();
		dfn[1] = 1;
		for(int i = 2; i <= n; i++) cin >> p[i], g[p[i]].push_back(i);
		dfs(1);
		//for(int i = 1; i <= n; i++) cout << dfn[i] << " " << siz[i] << "\n";
		for(int i = 1; i <= n; i++) tong[dfn[i]].push_back(i); 
		for(int i = 1; i <= m; i++) sort(tong[i].begin(), tong[i].end(), cmp);
		int now = 0, ans = 0;
		for(int i = m; i; i--)
		{
			for(int j = 0; j < tong[i].size(); j++)
			{
				int lc = 1e9;
				int u = tong[i][j], z = tong[i].size() - j - 1;
				if(z < 1) z = 1;
				for(int k = 0; k < tong[i].size(); k++) 
				{
					if(k != j && lc == 1e9) lc = lca(k, j);
					else if(k != j && dfn[lca(k, j)] < dfn[lc]) lc = lca(k, j);
				}
				//cout << lc << "YES" << "\n";
				if(siz[u] > 2)
				{
					for(auto v : g[u])
					{
						if(num[v] == 0)
						{
							num[v] = now++;
						}
					}
					num[u] = now++;
				}
				else if(siz[u] == 2 && siz[p[u]] > 3) num[u] = now++;
				//else if(siz[u] == 2 && dfn[u] - dfn[lca(u, tong[i][z])] > 1) num[u] = now++;
				else if(siz[u] == 2) 
				{
					num[u] = 1;
					for(auto v : g[u])
					{
						num[v] = 0;
					}
				}
			}
		}
		//for(int i = 1; i <= n; i++) cout << num[i] << " ";
		//cout << "\n";
		for(int i = m; i; i--)
		{
			for(int j = 0; j < tong[i].size(); j++)
			{
				int u = tong[i][j];
				sum[u].push_back(num[u]);
				for(auto v : g[u])
				{
					for(auto w : sum[v]) sum[u].push_back(w);
				}
				sort(sum[u].begin(), sum[u].end());
				//for(auto w : sum[u]) cout << w << " ";
				
				int h = 0;
				bool flag = 0;
				if(sum[u][0] == 0)
				{
					for(int k = 0; k < sum[u].size(); k++)
					{
						if(sum[u][k] - h > 1)
						{
							flag = 1;
							//cout << h + 1 << " ";
							ans += h + 1;
							break;
						}
						else h = sum[u][k];
					}
					if(flag == 0) 
					{
						ans += h + 1;
					}
					//cout << "YES" << " " << ans << " ";
				}
				//cout << "\n";
			}
		}
		cout << ans << "\n";
	}
}