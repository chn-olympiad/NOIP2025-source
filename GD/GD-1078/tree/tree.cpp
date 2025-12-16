#include<bits/stdc++.h>
using namespace std;
const int N=8001;
int t,n,m,head[N],id,ne[N],to[N],siz[N],dp[N][N],ans;
inline void add(int x,int y)
{
	to[++id]=y,ne[id]=head[x],head[x]=id;
}
void dfs(int u)
{
	siz[u]=1;
	if(!head[u])
	{
		dp[u][0]=1;
		return;
	}
	for(int i=head[u],v;i;i=ne[i])
	{
		v=to[i];
		dfs(v);
		siz[u]+=siz[v];
	}
	for(int i=head[u],v,j,k;i;i=ne[i])
	{
		v=to[i];
		for(j=siz[v]-1;~j;--j)
		{
			for(k=1;k<=j+1&&k<siz[u];++k)dp[u][j+1]=max(dp[u][j+1],dp[u][j+2-k]+dp[v][k-1]);
		}
	}
	dp[u][0]=siz[u]-1;
	for(int i=0;i<siz[u];++i)ans=max(ans,dp[u][i]+=i+1);
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=2,x;i<=n;++i)
		{
			cin>>x;
			add(x,i);
		}
		for(int i=1;i<=n;++i)
		{
			memset(dp[i],0,sizeof(int)*(n+1));
		}
		dfs(1);
		cout<<ans<<"\n";
	}
}

