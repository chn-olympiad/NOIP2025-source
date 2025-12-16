#include<cstdio>
#include<iostream>
using namespace std;
const int N=8e3,M=8e2;
int dfn[N+5],df[N+5],sz[N+5],dp[N+5];
struct edge
{
	int to,nxt;
}e[N+5];
int lst[N+5],cnt;
int vl[N+5];
bool bz[N+5];
int tot;
int n,m;
int ans;
void ad(int x,int y)
{
	e[++cnt]={y,lst[x]};
	lst[x]=cnt;
}
void bld(int x)
{
	dfn[x]=++tot;
	df[tot]=x,sz[x]=1;
	for(int i=lst[x];i;i=e[i].nxt)
	{
		dp[e[i].to]=dp[x]+1;
		bld(e[i].to);
		sz[x]+=sz[e[i].to];
	}
}
int mex(int x)
{
	for(int i=0;i<n;i++)
	{
		bz[i]=0;
	}
	for(int i=dfn[x];i<dfn[x]+sz[x];i++)
	{
		bz[vl[df[i]]]=1;
	}
	int s=0;
	for(int i=0;i<n;i++)
	{
		if(!bz[i])
		{
			s=i;
			break;
		}
	}
	return s;
}
void dfs(int x)
{
	if(x>n)
	{
		int s=0;
		for(int i=1;i<=n;i++)
		{
			s+=mex(i);
		}
		ans=max(ans,s);
	}
	else
	{
		for(int i=0;i<n;i++)
		{
			vl[x]=i;
			dfs(x+1);
		}
	}
}
void slv()
{
	scanf("%d%d",&n,&m);
	tot=cnt=ans=0;
	for(int i=1;i<=n;i++)
	{
		lst[i]=0;
	}
	for(int i=2;i<=n;i++)
	{
		int x;
		scanf("%d",&x);
		ad(x,i);
	}
	if(m==1)
	{
		printf("%d\n",n+1);
		return ;
	}
	bld(1);
	dfs(1);
	printf("%d\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	for(int i=1;i<=T;i++)
	{
		slv();
	}
	return 0;
}
