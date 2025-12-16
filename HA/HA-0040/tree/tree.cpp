#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 121 + 10, inf = 1e18;
int n, m, res, sz[N], f[N][N][N], g[N][N][N], h[N][N][N];
vector<int> ed[N];

void dfs(int x, int fa){
	sz[x] = 1, h[x][0][1] = 0;
	for(auto y : ed[x]){
		if(y == fa) continue;
		dfs(y, x);
		for(int i = sz[x]; i >= 0; --i)
		for(int j = sz[x] - i; j >= 0; --j)
		for(int i1 = sz[y]; i1 >= 0; --i1)
		for(int j1 = sz[y] - i1; j1 >= 0; --j1)
			g[x][max(i, i1)][j + j1] = max(g[x][max(i, i1)][j + j1], h[x][i][j] + f[y][i1][j1]);
		sz[x] += sz[y];
		for(int i = sz[x]; i >= 0; --i)
			for(int j = sz[x] - i; j >= 0; --j) h[x][i][j] = g[x][i][j];
	}
	for(int i = 0; i <= sz[x]; ++i)
	for(int j = 0; i + j <= sz[x]; ++j)
	for(int k = 0; k <= j; ++k) f[x][i + k][j - k] = max(f[x][i + k][j - k], h[x][i][j] + i + k);
	return;
}

void mian(){
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) ed[i].clear();
	for(int i = 2, x; i <= n; ++i) scanf("%lld", &x), ed[x].push_back(i);
	for(int i = 1; i <= n; ++i)
	for(int j = 0; j <= n; ++j)
	for(int k = 0; k <= n; ++k) g[i][j][k] = f[i][j][k] = h[i][j][k] = -inf;
	dfs(1, 0), res = -inf;
	for(int i = 0; i <= n; ++i)
		for(int j = 0; i + j <= n; ++j) res = max(res, f[1][i][j]);
	printf("%lld\n", res);
	return;
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T = 1;
	cin >> T;
	while(T--) mian();
	return 0;
}
