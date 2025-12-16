#include<iostream>
#include<cstring>
#define ll long long 
using namespace std;
int n,m;
struct Edge
{
	int nxt,to;
}edge[805];
int tot=0;
int head[805];
ll dp[802][802];
ll dp_max[805];
int depth[805];
int siz[805];
void init()
{
	memset(dp,0,sizeof(dp));
	memset(siz,0,sizeof(siz));
	memset(depth,0,sizeof(depth));
	tot=0;
	scanf("%d%d",&n,&m);
	memset(head,0,sizeof(head));
	for(int i=2,parent;i<=n;i++)
	{
		scanf("%d",&parent);
		tot++;
		edge[tot].nxt=head[parent];
		edge[tot].to=i;
		head[parent]=tot;
	}
}
int dfs(int now)
{
	if(head[now]==0)
	{
		siz[now]=1;
		return 1;
	}
	siz[now]=1;
	for(int i=head[now];i;i=edge[i].nxt)
	{
		siz[now]+=dfs(edge[i].to);
	}
	return siz[now];
}
//int dfs_d(int now)
//{
//	if(head[now]==0)
//	{
//		depth[now]=1;
//		return depth[]
//	}
//	depth[now]
//}
void dfs_p(int now)
{
	if(head[now]==0)
	{
		dp[0][now]=1;
		dp_max[now]=1;
//		cout<<dp_max[now]<<endl;
		return;
	}
	int sp;
	ll other_max=0;
	int siz_max=0;
	for(int i=head[now];i;i=edge[i].nxt)
	{
		sp=edge[i].to;
		dfs_p(sp);
		other_max+=dp_max[sp];
		siz_max=max(siz_max,siz[sp]);
	}
//	for(int j=0;j<=siz_max+1;j++)
//	{
		for(int i=head[now];i;i=edge[i].nxt)//0 ~~ 子孙size+1 
		{
			sp=edge[i].to;
			ll t_max=0;
			for(int j=siz[sp];j>=0;j--)
			{
				t_max=max(t_max,dp[j][sp]);
				dp[j+1][now]=max(dp[j+1][now],j+2+t_max+other_max-dp_max[sp]);
				dp_max[now]=max(dp[j+1][now],dp_max[now]);
			}
		}
//	}
//	for(int i=head[now];i;i=edge[i].nxt)
//	{
//		sp=edge[i].to;
//		for(int j=siz[sp]+1;j<=siz[now]-1;j++)
//		{
//			dp[j+1][now]=max(dp[j+1][now],j+1+dp[siz[sp]][sp]);//
//			dp_max[now]=max(dp[j+1][now],dp_max[now]);
//		}
//	}
	//子孙size+2~~自身size 
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
	{
		init();
		dfs(1);
		dfs_p(1);
		ll ans=0;
		for(int i=1;i<=n;i++)
		{
			ans=max(ans,dp_max[i]);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
