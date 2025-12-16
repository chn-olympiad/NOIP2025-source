#include <bits/stdc++.h>
using namespace std;
template <typename _Tp1, typename _Tp2> inline void chkmn(_Tp1&x, const _Tp2&v) {if (v < x) x = v;}
template <typename _Tp1, typename _Tp2> inline void chkmx(_Tp1&x, const _Tp2&v) {if (x < v) x = v;}
const int N = 369;
int n,p,f[N][N][N];
vector<int> to[N];
void dfs(int u)
{
	f[u][0][1] = 0;
	for (auto v : to[u])
	{
		dfs(v);
		for (int k = n; k >= 0; --k) for (int j = 0; j <= n; ++j)
		{
			for (int kk = k - 1; kk >= 0; --kk)
			{
				for (int jj = j - 1; jj >= 0; --jj) chkmx(f[u][j][k], f[u][j][k - kk - 1] + f[v][jj][kk]);
				for (int l = j; l >= 0; --l) chkmx(f[u][j][k], f[u][l][k - kk - 1] + f[v][j][kk]);
			}
			if (j) chkmx(f[u][j][k], f[u][j - 1][k + 1]);
		}
	}
	for (int k = n; k >= 0; --k) for (int j = n; j >= 0; --j) f[u][j][k] += j;
}
void mian()
{
	for (int i = 1; i <= n; ++i) to[i].clear();
	scanf("%d%*d", &n);
	for (int u = 2; u <= n; ++u)
	{
		scanf("%d", &p);
		to[p].push_back(u);
	}
	memset(f, 0x80, sizeof f);
	dfs(1);
	int ans = -1e9;
	for (int j = n; j >= 0; --j) chkmx(ans, f[1][j][0]);
	printf("%d\n", ans);
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%d", &t);
	while (t--) mian();
	return 0;
}