#include<bits/stdc++.h>
using namespace std;
const int MN=8005,MM=805,inf=0x3f3f3f3f;
int n,m,dep[MN],fa[MN],f[MN][MN],sz[MN],h0[MN],h1[MN],h2[MM][MN];
vector<int>G[MN],g[MN][MM];
inline void clr()
{
	for(int i=1;i<=n;i++)
		G[i].clear();
}
inline void ckmx(int&x,int y)
{
	x=max(x,y);
}
inline void work()
{
	scanf("%d%d",&n,&m);
	m++;
	for(int i=2;i<=n;i++)
	{
		scanf("%d",fa+i);
		G[fa[i]].push_back(i);
		dep[i]=dep[fa[i]]+1;
	}
	for(int x=n;x;x--)
	{
		sz[x]=1;
		for(int y:G[x])
			sz[x]+=sz[y];
		for(int j=0;j<=sz[x]+1;j++)
			f[x][j]=-inf;
		for(int j=0;j<=m;j++)
		{
			g[x][j].resize(sz[x]+2);
			for(int k=0;k<=sz[x]+1;k++)
				g[x][j][k]=-inf;
		}
	}
	for(int x=n;x;x--)
	{
		for(int i=0;i<=sz[x]+2;i++)
			h0[i]=h1[i]=-inf;
		h0[1]=0,h1[1]=0;
		int t=1;
		for(int y:G[x])
		{
			t+=sz[y];
			for(int i=t;i;i--)
			{
				h1[i]=-inf;
				for(int j=0;j<=sz[y]&&j<=i;j++)
					h1[i]=max(h1[i],max(j?h1[i-j]+g[y][0][j]:-inf,h0[i-j]+f[y][j]));
				h0[i]=-inf;
				for(int j=1;j<=sz[y]&&j<=i;j++)
					h0[i]=max(h0[i],h0[i-j]+g[y][0][j]);
			}
		}
		for(int i=1;i<=sz[x];i++)
			f[x][i]=h1[i]+i;
		for(int i=0;i<=m;i++)
			for(int j=0;j<=sz[x];j++)
				h2[i][j]=-inf;
		for(int j=0;j<=sz[x];j++)
			h0[j]=-inf;
		h0[1]=0,h2[0][1]=0;
		t=1;
		for(int y:G[x])
		{
			t+=sz[y];
			for(int k=0;k<m;k++)
				for(int i=t;i;i--)
				{
					h2[k][i]=-inf;
					for(int j=0;j<=sz[y]&&j<=i;j++)
					{
						ckmx(h2[k][i],max(h0[i-j]+g[y][k+1][j],j?h2[k][i-j]+g[y][0][j]:-inf));
					}
				}
			for(int i=t;i;i--)
			{
				h0[i]=-inf;
				for(int j=1;j<=sz[y]&&j<=i;j++)
					h0[i]=max(h0[i],h0[i-j]+g[y][0][j]);
			}
		}
		for(int k=0;k<=m;k++)
			for(int i=0;i<=sz[x];i++)
				g[x][k][i]=h2[k][i];
		for(int i=0;i<=m;i++)
			for(int j=1;j<=sz[x];j++)
				ckmx(g[x][i][0],f[x][j]+j*i);
		// cerr<<"f "<<x<<':';
		// for(int i=1;i<=sz[x];i++)
		// 	cerr<<f[x][i]<<' ';
		// cerr<<endl;
		// cerr<<"g "<<x<<':'<<endl;
		// for(int i=0;i<=m;i++)
		// {
		// 	for(int j=0;j<=sz[x];j++)
		// 		cerr<<g[x][i][j]<<' ';
		// 	cerr<<endl;
		// }
	}
	int ans=0;
	for(int i=1;i<=n+1;i++)
		ans=max(ans,f[1][i]);
	printf("%d\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
		work(),clr();
	return 0;
}