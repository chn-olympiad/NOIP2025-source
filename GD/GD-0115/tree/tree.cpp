#include<cstdio>
#include<iostream>
#include<vector>
using namespace std;
const int N=5e3+10,M=4011,inf=1e9+7;
int T,n,m,ff[N],sz[N],ans;
int g[M][M];
int sss;
int e[N],last[N],nxt[N],em;
vector<vector<int>>f[N];
void in(int x,int y)
{
    e[++em]=y;
    nxt[em]=last[x];
    last[x]=em;
}
void dfs(int x)
{
    sz[x]=1;
    int szz=1;
    for(int k=last[x];k;k=nxt[k])
    {
        dfs(e[k]);
        szz+=sz[e[k]];
    }
    f[x].resize(szz+1);
    for(int i=0;i<=szz;i++) f[x][i].resize(szz+1);
    for(int i=0;i<=szz;i++)
    {
    	for(int j=0;j<=szz;j++) f[x][i][j]=-inf;
	}
    f[x][0][1]=0;
    int mxx=1;
    for(int k=last[x];k;k=nxt[k])
    {
        for(int i=0;i<=max(mxx,sz[e[k]]);i++)
        {
            for(int j=0;j<=sz[x]+sz[e[k]];j++) g[i][j]=-inf;
        }
        for(int i=0;i<=mxx;i++)
        {
            for(int j=0;j<=sz[x]-i;j++)
            {
            	if(f[x][i][j]==-inf) continue;
                for(int i1=0;i1<=sz[e[k]];i1++)
                {
                	for(int j1=0;j1<=sz[e[k]]-i1;j1++)
                    	g[max(i,i1)][j+j1]=max(g[max(i,i1)][j+j1],f[x][i][j]+f[e[k]][i1][j1]);
                }
            }
        }
        mxx=max(mxx,sz[e[k]]);
        sz[x]+=sz[e[k]];
        for(int i=0;i<=mxx;i++)
        {
            for(int j=0;j<=sz[x]-i;j++)
            {
                f[x][i][j]=g[i][j],g[i][j]=-inf;
            }
        }
    }
    for(int i=0;i<=sz[x];i++)
    {
        for(int j=0;j<=sz[x];j++)
		{
			if(i&&j<sz[x]) f[x][i][j]=max(f[x][i][j],f[x][i-1][j+1]);
		}
    }
    for(int i=0;i<=sz[x];i++)
	{
		for(int j=0;j<=sz[x];j++) f[x][i][j]+=i; 
	}
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) last[i]=0;
        for(int i=1;i<=em;i++) e[i]=nxt[i]=0;
        em=0;
        for(int i=2;i<=n;i++) scanf("%d",&ff[i]),in(ff[i],i);
        dfs(1);
        ans=0;
        for(int i=0;i<=n;i++) ans=max(ans,f[1][i][0]);
        printf("%d\n",ans);
    }
}
