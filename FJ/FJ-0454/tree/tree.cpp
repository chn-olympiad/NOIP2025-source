#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout)
#define ll long long
#define pb push_back
const int N = 365, M = 8005;
int T, n, m, fa[M], de[M], sz[M], f[N][N][N], h[N][N];
vector <int> g[M];
void ckmax(int &x, int y) {x = (x > y ? x : y);}
void dfs(int u)
{
	f[u][0][1] = 0; sz[u] = 1;
	for (int v : g[u])
	{
		dfs(v); memset(h, 0xc0, sizeof(h));
		for (int i = 0; i <= sz[u]; i++) for (int j = 0; i + j <= sz[u]; j++)
			for (int _i = 0; _i <= sz[v]; _i++) for (int _j = 0; _i + _j <= sz[v]; _j++)
				ckmax(h[max(i,_i)][j+_j], f[u][i][j] + f[v][_i][_j]);
		memcpy(f[u], h, sizeof(h));
		sz[u] += sz[v];	
	}
	for (int s = 0; s <= sz[u]; s++) for (int i = 0, j = s, mx = 0; i <= s; i++, j--)
		ckmax(mx, f[u][i][j]), f[u][i][j] = mx + i;
}
int main()
{	
	FILE("tree");
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> T;
	while (T--)
	{
		memset(f, 0xc0, sizeof(f)); int md = 0;
		for (int i = 1; i <= n; i++) g[i].clear();
		cin >> n >> m;
		for (int i = 2; i <= n; i++) cin >> fa[i], g[fa[i]].pb(i), de[i] = de[fa[i]] + 1, ckmax(md, de[i]);
		if (md <= 2)
		{
			int ans = 0, mx = 0;
			for (int i = 2; i <= n; i++) if (fa[i] == 1) 
				ans += (int)g[i].size() + !g[i].empty() + 1, mx = max(mx, (int)g[i].size() + !g[i].empty());
			ans += mx + 1; cout << ans << "\n";
			continue;
		}
		dfs(1); int ans = 0;
		for (int i = 0; i <= n; i++) ckmax(ans, f[1][i][0]);
		cout << ans << "\n";
	}
	return 0;	
} 
