#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=365,MOD=998244353;

int n,m;
vector<int> G[N];
ll dp[N][N][N],tmp[N][N];
int siz[N];

void dfs(int u,int fa)
{
	siz[u]=0;
	if(G[u].size()==0)
	{
		siz[u]=1;
		dp[u][0][1]=0;
		dp[u][1][0]=1;
		return ;
	}
	int mxs=0;
	for(int v:G[u])
	{
		if(v==fa) continue;
		dfs(v,u);
		mxs=max(mxs,siz[v]);
		for(int j=0;j<=mxs;j++)
			for(int k=0;k+j<=siz[u]+siz[v];k++)
				tmp[j][k]=0;
		for(int ju=0;ju<=mxs;ju++)
			for(int ku=0;ku+ju<=siz[u];ku++)
				for(int jv=0;jv<=siz[v];jv++)
					for(int kv=0;kv+jv<=siz[v];kv++)
						tmp[max(ju,jv)][kv+ku]=max(tmp[max(ju,jv)][kv+ku],dp[u][ju][ku]+dp[v][jv][kv]);
		for(int j=0;j<=mxs;j++)
			for(int k=0;k+j<=siz[u]+siz[v];k++)
				dp[u][j][k]=tmp[j][k];
		siz[u]+=siz[v];
	}
	siz[u]++;
	for(int j=0;j<=mxs;j++)
		for(int k=siz[u]-j-1;k>=0;k--)
			dp[u][j][k+1]=max(dp[u][j][k+1],dp[u][j][k]);
	for(int j=0;j<siz[u];j++)
		for(int k=siz[u]-j;k>0;k--)
			dp[u][j+1][k-1]=max(dp[u][j+1][k-1],dp[u][j][k]);
	for(int j=0;j<=siz[u];j++)
		for(int k=0;k+j<=siz[u];k++)
			dp[u][j][k]+=j;
	return ;
}

void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=2;i<=n;i++)
	{
		int u,v=i;cin>>u;
		G[u].push_back(v);
	}
	for(int i=1;i<=n;i++)
	for(int j=0;j<=n;j++)
	for(int k=0;k<=n;k++)
	dp[i][j][k]=0;
	dfs(1,0);
	ll res=0;
	for(int j=0;j<=n+1;j++)
		res=max(res,dp[1][j][0]);
	cout<<res<<'\n';
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _;cin>>_;
	while(_--) solve();
	return 0;
} 
