#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int t,n,m,u,cnt,dp[20][(1<<18)+5],siz[N];
int head[N],ver[N],nxt[N],ans,lst[(1<<18)+5];
void add(int x,int y)
{
	ver[++cnt] = y;
	nxt[cnt] = head[x];
	head[x] = cnt;
}
void dfs(int u)
{
	dp[u][0] = 0;
	siz[u] = 1;
	for (int i=head[u];i;i=nxt[i])
	{
		int v = ver[i];
		dfs(v);
		for (int j=0;j<(1<<n);j++) lst[j] = dp[u][j];
		for (int j=0;j<(1<<n);j++)
		{
			int tot = 0;
			for (int k=0;k<n;k++)
			{
				if (j & (1<<k)) tot++;
			}
			if (tot > siz[u]) continue;
			for (int k=0;k<(1<<n);k++)
			{
				dp[u][k|j] = max(dp[u][k|j],lst[j]+dp[v][k]);
			}
		}
		siz[u] += siz[v];
	}
	for (int i=0;i<(1<<n);i++) lst[i] = dp[u][i];
	for (int i=0;i<(1<<n);i++)
	{
		int tot = 0;
		for (int k=0;k<n;k++)
		{
			if (i & (1<<k)) tot++;
		}
		if (tot > siz[u]) continue;
		for (int j=0;j<n;j++)
		{
			int mx = n;
			for (int k=0;k<n;k++)
			{
				if ((i|(1<<j)) & (1<<k)) continue;
				mx = k; break;
			}
			dp[u][i|(1<<j)] = max(dp[u][i|(1<<j)],lst[i]+mx);
		}
	}
}
void solve()
{
	ans = cnt = 0;
	memset(head,0,sizeof(head));
	memset(dp,-0x3f,sizeof(dp));
	scanf("%d%d",&n,&m);
	for (int i=2;i<=n;i++)
	{
		scanf("%d",&u);
		add(u,i);
	}
	dfs(1);
	for (int i=0;i<(1<<n);i++)
	{
		ans = max(ans,dp[1][i]);
	}
	printf("%d\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while (t--) solve(); 
	return 0;
}
