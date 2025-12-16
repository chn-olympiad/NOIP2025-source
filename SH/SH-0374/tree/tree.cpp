#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 4005;
int t,n,m,dp[N][N][2],f[N][N][2],d[N][2],cnt[N],sz[N];
vector<int> g[N];
void dfs(int x)
{
	if (g[x].size() == 0)
	{
		f[x][1][1] = dp[x][1][1] = 1;
		dp[x][0][1] = f[x][0][1] = 0;
		cnt[x] = 1; sz[x] = 1;
		return ;
	}
	cnt[x] = 0; sz[x] = 1;
	dp[x][0][0] = f[x][0][0] = 0;
	for (auto y:g[x])
	{
		dfs(y);
		cnt[x] += cnt[y];
		sz[x] += sz[y];
		for (int i = cnt[x]; i >= 0; i--)
			for (int j = 0; j <= min(i,cnt[y]); j++)
				dp[x][i][1] = max({dp[x][i][1],dp[x][i - j][0] + f[y][j][1] + 1 + cnt[y] - j + dp[y][j][1],dp[x][i - j][1] + cnt[y] - j + dp[y][j][1]}),
				dp[x][i][0] = max(dp[x][i][0],dp[x][i - j][0] + cnt[y] - j + dp[y][j][1]),
				f[x][i][1] = max({f[x][i][1],f[x][i - j][0] + f[y][j][1] + cnt[y] - j + 1,f[x][i - j][1] + cnt[y] - j}),
				f[x][i][0] = max(f[x][i][0],f[x][i - j][0] + cnt[y] - j);
	}
}
int main()
{
	freopen("tree.in","r",stdin); 
	freopen("tree.out","w",stdout); 
	cin >> t;
	while (t--)
	{
		memset(dp,-0x3f,sizeof(dp));
		memset(f,-0x3f,sizeof(f));
		for (int i = 1; i <= n; i++) g[i].clear();
		cin >> n >> m;
		for (int i = 2; i <= n; i++)
		{
			int x;
			cin >> x;
			g[x].push_back(i);
		}
		dfs(1);
		int ans = 0;
		for (int i = 0; i <= n; i++) ans = max(ans,dp[1][i][1]);
		cout << ans << endl;
	}
	return 0;
}
