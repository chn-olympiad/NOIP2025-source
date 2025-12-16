#include<bits/stdc++.h>
using namespace std;
const int N=19,inf=1e9;
int T,n,h,tot,ans,sz[N];
int hd[N],to[N],nxt[N];
int dp[N][1<<N],tmp[N][1<<N];
void makeedge(int u,int v)
{
	tot++;
	to[tot]=v;
	nxt[tot]=hd[u];
	hd[u]=tot;
}
void init()
{
	ans=0;
	memset(hd,0,sizeof(hd));
	memset(dp,0xcf,sizeof(dp));
	cin>>n>>h;
	int f;
	for(int i=2;i<=n;i++)
	{
		cin>>f;
		makeedge(f,i);
	}
}
int calval(int x)
{
	int res=0;
	for(int i=0;i<=n;i++)
		if(x>>i&1)res++;
		else break;
	return res;
}
void dfs(int r)
{
	dp[r][0]=0;
	sz[r]=1;
	for(int i=hd[r];i;i=nxt[i])
	{
		int v=to[i];
		dfs(v);
		sz[r]+=sz[v];
		for(int i=(1<<n)-1;i>=0;i--)
			tmp[r][i]=-inf;
		for(int i=(1<<n)-1;i>=0;i--)
			for(int j=(1<<n)-1;j>=0;j--)
				tmp[r][i|j]=max(tmp[r][i|j],dp[r][i]+dp[v][j]);
		for(int i=(1<<n)-1;i>=0;i--)
			dp[r][i]=tmp[r][i];
	}
	for(int i=(1<<n)-1;i>=0;i--)
		tmp[r][i]=-inf;
	for(int i=n;i>=0;i--)
		for(int j=(1<<n)-1;j>=0;j--)
			tmp[r][1<<i|j]=max(tmp[r][1<<i|j],dp[r][j]+calval(1<<i|j));
	for(int i=(1<<n)-1;i>=0;i--)
		dp[r][i]=tmp[r][i];
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--)
	{
		init();
		dfs(1);
		for(int i=0;i<(1<<n);i++)
			ans=max(ans,dp[1][i]);
		cout<<ans<<'\n';
	}
	return 0;
}
