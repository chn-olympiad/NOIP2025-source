#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n=0,m,f[365][365][365],f1[N],h[365][365],g[365][365],tot,he[N],ne[N],to[N],siz[N];
void dfs(int x)
{
	int i,y,j,k,l;siz[x]=1;
	f[x][1][0]=0;
	for(i=he[x];i!=0;i=ne[i])
	{
		y=to[i];
		dfs(y);
		for(k=0;k<=siz[y];k++)
		{
			h[k][0]=f[y][k][0];
			for(j=1;j<=n;j++)
			h[k][j]=max(f[y][k][j],h[k][j-1]);
		}
		for(j=0;j<=siz[x];j++)
		{
			f1[0]=f[x][j][0];
			for(l=1;l<=n;l++)
			f1[l]=max(f1[l-1],f[x][j][l]);
			for(k=0;k<=siz[y];k++)
			{
				for(l=0;l<=n;l++)
				g[j+k][l]=max(g[j+k][l],max(f1[l]+f[y][k][l],f[x][j][l]+h[k][l]));
			}
		}
		siz[x]+=siz[y];
		for(j=0;j<=siz[x];j++)
		{
			for(k=0;k<=n;k++)
			f[x][j][k]=g[j][k],g[j][k]=-1e9;
		}
	}
	for(j=siz[x];j>=1;j--)
	{
		for(k=0;k<=n;k++)
		f[x][j-1][k+1]=max(f[x][j-1][k+1],f[x][j][k]);
	}
	for(j=0;j<=siz[x];j++)
	{
		for(k=0;k<=n;k++)
		f[x][j][k]+=k;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T,i,j,k,x,ans=0;
	scanf("%d",&T);
	while(T>0)
	{
		T--;tot=0;
		for(i=1;i<=n;i++)
		he[i]=0;
		scanf("%d%d",&n,&m);
		for(i=2;i<=n;i++)
		{
			scanf("%d",&x);
			tot++;ne[tot]=he[x];to[tot]=i;he[x]=tot;
		}
		for(j=0;j<=n+1;j++)
		{
			for(k=0;k<=n+1;k++)
			g[j][k]=-1e9;
		}
		for(i=1;i<=n;i++)
		{
			for(j=0;j<=n+1;j++)
			{
				for(k=0;k<=n+1;k++)
				f[i][j][k]=-1e9;
			}
		}
		dfs(1);
		ans=0;
		for(i=0;i<=n;i++)
		{
			for(j=0;j<=n;j++)
			ans=max(ans,f[1][i][j]);
		}
		printf("%d\n",ans);
	}
	return 0;
}
