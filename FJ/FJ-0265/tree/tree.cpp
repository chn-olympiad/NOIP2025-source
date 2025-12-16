#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 8008;
int n, m, T;
int son[MAXN], siz[MAXN], dep[MAXN], w[MAXN];
bool vis[MAXN];
vector <int> e[MAXN];
void addEdge(int u, int v)
{
	e[u].push_back(v);
	e[v].push_back(u);
}
int fa[MAXN][16];
ll ans;
ll dis[MAXN];
void dfs1(int u, int fat)
{
	bool flag = false;
	dep[u] = dep[fat] + 1; siz[u] = 1;
	for (unsigned int i = 0; i < e[u].size(); i ++)
	{
		int v = e[u][i];
		if (v == fat) continue;
		if (son[v] == 0) flag = true;
		dfs1(v, u);
		siz[u] += siz[v];
	}
	if (flag)
	{
		int cnt = 0;
		for (unsigned int i = 0; i < e[u].size(); i ++)
		{
			int v = e[u][i];
			if (son[v] == 0)
				w[v] = cnt++;
		}
	}
}
void dfs2(int u, int fat)
{
	if (w[u] == 0) dis[u] = 1;
	else
		dis[u] = 0; 
	for (unsigned int i = 0; i < e[u].size(); i ++)
	{
		int v = e[u][i];
		if (v == fat) continue;
		dfs2(v, u);
		w[u] = max(w[u], w[v] + 1);
		dis[u] = w[u] + 1;
	}
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> T;
	while (T --)
	{
		cin >> n >> m;
		ans = 0;
		for (int i = 1; i <= n; i ++)
			e[i].clear();
		memset(w, 0, sizeof(w));
		memset(son, 0, sizeof(son));
		for (int i = 2; i <= n; i ++)
		{
			int u; cin >> u;
			addEdge(u, i);
			fa[i][0] = u;
			son[u] ++;
		}
		dfs1(1, 0);
		dfs2(1, 0);
		for (int i = 1; i <= n;  i ++)
			ans += dis[i];
		cout << ans << "\n";
	}
	return 0;
}

