#include <bits/stdc++.h>
#define filein(x) freopen(x".in", "r", stdin);
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout);
#define files(x) freopen(x".in", "r", stdin), freopen(x".ans", "w", stdout);
using namespace std; // my guiding star.
template <typename T>
inline T& chkmax(T& a, const T& b){if (a < b) a = b; return a;}
template <typename T>
inline T& chkmin(T& a, const T& b){if (a > b) a = b; return a;}
using ll = long long;
const int N = 365, INF = 0x3f3f3f3f;
int n, m;
vector<int> g[N];
inline void addedge(int u, int v){g[u].emplace_back(v);}
int dp[N][N][N], buc[N][2], cub[N][2], siz[N];
void dfs(int u)
{
	memset(dp[u], -0x3f, sizeof dp[u]); dp[u][1][0] = dp[u][0][1] = 0; siz[u] = 1;
	for (int v : g[u]) dfs(v), siz[u] += siz[v];
	for (int o=0; o<=siz[u]; o++)
	{
		for (int i=0; i<=siz[u]; i++) memset(cub[i], -0x3f, sizeof cub[i]), memset(buc[i], -0x3f, sizeof buc[i]);
		buc[0][0] = 0;
		if (!o) buc[0][1] = 0;
		for (int v : g[u])
		{
			for (int f=0; f<=siz[u]+siz[v]; f++)
				for (int c : {0, 1}) cub[f][c] = exchange(buc[f][c], -INF);
			for (int p=0; p<=o; p++)
				for (int e=0; e<=siz[u]; e++)
					for (int f=0; f<=siz[v]; f++)
						for (int c : {0, 1})
							if (dp[v][p]) for (int i=siz[u]; i>=p; i--) chkmax(buc[e + f][c | (p == o)], cub[e][c] + dp[v][p][f]);
		}
			for (int f=0; f<=siz[u]; f++)
				for (int p=o; p<=f+1+o; p++) chkmax(dp[u][p][f + 1 - (p - o)], buc[f][1]);
	}
	for (int i=0; i<=siz[u]; i++)
		for (int f=0; f<=siz[u]; f++) dp[u][i][f] += i;
}
int main()
{
	file("tree");
	int T; scanf("%d", &T);
	while (T--)
	{
		scanf("%d%d", &n, &m);
		for (int i=2, f; i<=n; i++) scanf("%d", &f), addedge(f, i);
		dfs(1); int ans = 0;
		for (int i=0; i<=n; i++)
			for (int j=0; j<=n; j++) chkmax(ans, dp[1][i][j]);
		printf("%d\n", ans);
		for (int i=1; i<=n; i++){siz[i] = 0; g[i].clear();}
	}
	return 0;
}
