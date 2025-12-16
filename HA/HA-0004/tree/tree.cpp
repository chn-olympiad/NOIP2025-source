#include <bits/stdc++.h>

using namespace std;

ifstream fin("tree.in");
ofstream fout("tree.out");
#define cin fin
#define cout fout

#define int long long

const int N =1e3 + 10, inf = 1e18;

int n, m, fa[N], sz[N];
vector<int> son[N];
int f[N][N], g[N][N], nxt[N][N];

void chkmax(int &x, int y)
{
	x = max(x,y);
}

void dfs(int x)
{
	if (son[x].empty())
	{
		sz[x] = 1;
		f[x][0] = 1;
		return;
	}
	int s = 1;
	for (int y : son[x]) dfs(y), s += sz[y];
	sz[x] = 1;
	for (int i = 0; i <= s; i++)
		for (int j = 0; j <= s; j++)
			g[i][j] = -inf;
	g[0][0] = 0; // 0 -> -1
	for (int y : son[x])
	{
		for (int k = 0; k <= sz[x] +sz[y]; k++)
			for (int l = 0; l <= sz[x] +sz[y]; l++)
				nxt[k][l] = -inf;
		for (int k = 0; k <= sz[x]; k++)
			for (int l = 0; l <= sz[x]; l++)
				for (int t = 0; t <= sz[y]; t++)
				{
					if (f[y][t] >= 0) chkmax(nxt[max(k, t+1)][l], g[k][l] + f[y][t]);//, cout <<y << ' ' << t <<endl;
					chkmax(nxt[k][l + sz[y]], g[k][l]);
				}
				sz[x] += sz[y];
		for (int k = 0; k <= sz[x]; k++)
			for (int l = 0; l <= sz[x]; l++)
				g[k][l] = nxt[k][l];
	}
	for (int k = 0; k <= sz[x]; k++)
	{
		for (int l = 0; l <= sz[x]; l++)
		{
			if (g[k][l] < 0) continue;
//			printf("x = %lld, y = %lld, g[%lld][%lld] = %lld\n", x, y, k, l, g[k][l]);
			chkmax(f[x][k + l], g[k][l] + (k + l +1));
		}
	}
//		for (int j = 0; j <= sz[x]; j++)
//			printf("x = %lld, f[%lld] = %lld\n", x, j, f[x][j]);
}

void solve()
{
	cin >>n >>m;
	for (int i = 1; i <= n; i++) son[i].clear();
	for (int i = 1; i <= n; i++)
		for (int j =0; j <= n; j++) f[i][j] = -inf;
	for (int i =2; i <= n; i++) cin >> fa[i], son[fa[i]].push_back(i);
	dfs(1);
	int mx = 0;
	for (int i = 0; i <= n; i++) mx = max(mx, f[1][i]);
	cout <<mx <<'\n';
}

signed main()
{
	int t; cin >>t;
	while (t--) solve();
}

