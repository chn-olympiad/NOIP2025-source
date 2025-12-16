#include<stdio.h>
#include<string.h>
#include<algorithm>
using namespace std;
const int NR=8e3+5;
int fa[NR];
struct Edge
{
	int v,nxt;
}g[NR];
int fte[NR],gsz;
void adde(int u,int v)
{
	g[++gsz]=(Edge){v,fte[u]};
	fte[u]=gsz;
}
int f[20][(1<<18)+5];
int sz[20];
int n;
void dfs(int x)
{
	sz[x]=0;
	f[x][0]=0;
	for(int i=fte[x];i;i=g[i].nxt)
	{
		int y=g[i].v;
		dfs(y);
		for(int j=(1<<n)-1;j>=0;--j)
		{
			if(__builtin_popcount(j)>sz[x]) continue;
			int t=f[x][j];
			for(int k=(1<<n)-1;k>=0;--k)
			{
				f[x][j|k]=max(f[x][j|k],t+f[y][k]);
				//if(x==1&&f[x][j|k]>=0) printf("%d %d %d\n",x,j|k,f[x][j|k]);
			}
		}
		sz[x]+=sz[y];
	}
	++sz[x];
	if(sz[x]==1)
	{
		for(int i=0;i<n;++i)
		{
			if(i==0) f[x][(1<<i)]=1;
			else f[x][(1<<i)]=0;
		}
		return;
	}
		for(int j=(1<<n)-1;j>=0;--j)
			{
			int t=f[x][j];
			for(int i=0;i<n;++i)
			{
				int k=j|(1<<i);
				int res=n;
				for(int u=0;u<n;++u) 
				{
					if(k>>u&1);
					else {res=u;break;}
				}
				f[x][k]=max(f[x][k],t+res);
			}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--)
	{
		memset(f,0xc0,sizeof(f));
		int m;scanf("%d%d",&n,&m);
		memset(fte,0,sizeof(fte));
		gsz=0;
		for(int i=2;i<=n;++i)
		{
			scanf("%d",fa+i);
			adde(fa[i],i);
		}
		int ans=0;
		dfs(1);
		for(int i=0;i<(1<<n);++i) ans=max(ans,f[1][i]);
		printf("%d\n",ans);
	}
	return 0;
}