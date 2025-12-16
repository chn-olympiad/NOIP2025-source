#include <bits/stdc++.h>
#define pb push_back
using namespace std;
typedef long long ll;
const int N = 507, inf = 1e9 + 7;
int i, j, k, l, r, m, n, f[N][N][N], g[N][N][N], s[N];
vector <int> d[N];
void dfs(int a)
{
	int i, j, k, l;
	s[a] = 1, f[a][1][0] = 1, f[a][0][1] = 0;
	for (int b:d[a])
	{
		dfs(b);
		for (i=0; i<=s[a]; i++) for (j=0; j<=s[a]; j++)
		{
			for (k=0; k<=s[b]; k++) for (l=0; l<=s[b]; l++)
			{
				g[a][max(i, k)][l+j] = max(g[a][max(i, k)][l+j], f[a][i][j] + f[b][k][l] + max(i, k) - i);
			}
		}
		s[a] += s[b];
		for (i=0; i<=s[a]; i++) for (j=s[a]; j>=0; j--) 
		{
			f[a][i][j] = max(g[a][i][j], i ? f[a][i-1][j+1] + 1 : -inf);
		}
	}
//	printf("_%d\n", a);
//	for (i=0; i<=s[a]; i++) for (j=0; j<=s[a]; j++) printf(" %d %d %d\n", i, j, f[a][i][j]);
}
void solve()
{
	scanf("%d %d", &n, &m);
	for (i=1; i<=n; i++) d[i].clear();
	for (i=1; i<=n; i++) for (j=0; j<=n; j++) for (k=0; k<=n; k++) f[i][j][k] = g[i][j][k] = -inf;
	for (i=2; i<=n; i++) scanf("%d", &k), d[k].pb(i);
	dfs(1);
	int ans = -inf;
	for (i=0; i<=n; i++) for (j=0; j<=n; j++) ans = max(ans, f[1][i][j]);
	printf("%d\n", ans);
}
signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; scanf("%d", &T);
	while (T--) solve();
}

