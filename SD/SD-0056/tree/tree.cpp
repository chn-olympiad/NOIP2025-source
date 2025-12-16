#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define N 8005
using namespace std;
int read()
{
	char c=getchar();int x=0,fl=1;
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-'){fl=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*fl;
}
int f[365][365][365],n,fa[N],dep[N],sz[N],g[365][365];
vector<int>vec[N];
void dfs(int x)
{
	for(auto y:vec[x])
		dfs(y);
	sz[x]=0;
	f[x][0][0]=0;
	for(auto y:vec[x])
	{
		for(int i=0;i<=sz[x];i++)
			for(int j=0;j<=sz[x]-i;j++)
				for(int k=0;k<=sz[y];k++)
					for(int l=0;l<=sz[y]-k;l++)
						g[max(i,k)][j+l]=max(g[max(i,k)][j+l],f[x][i][j]+f[y][k][l]);
		sz[x]+=sz[y];
		for(int i=0;i<=sz[x];i++)
			for(int j=0;j<=sz[x];j++)
			{
				f[x][i][j]=g[i][j];
				g[i][j]=-inf;
			}
	}
	sz[x]++;
	for(int i=0;i<=sz[x];i++)
		for(int j=0;j<=sz[x];j++)
		{
			g[i+1][j]=max(g[i+1][j],f[x][i][j]);
			g[i][j+1]=max(g[i][j+1],f[x][i][j]);
		}
	for(int i=0;i<=sz[x];i++)
		for(int j=0;j<=sz[x];j++)
			g[i][j]+=i;
	for(int i=0;i<=sz[x];i++)
		for(int j=1;j<=sz[x];j++)
			g[i+1][j-1]=max(g[i+1][j-1],g[i][j]+1);
//	cout<<x<<'\n';
	for(int i=0;i<=sz[x];i++)
	{
		for(int j=0;j<=sz[x];j++)
		{
			f[x][i][j]=g[i][j];
//			cout<<f[x][i][j]<<' ';
			g[i][j]=-inf;
		}
//		cout<<'\n';
	}
}
void dfsb(int x)
{
	sz[x]=1;
	for(auto y:vec[x])
	{
		dfsb(y);
		sz[x]+=sz[y];
	}
	return ;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)
	{
		memset(f,-0x3f,sizeof(f));
		memset(g,-0x3f,sizeof(g));
		n=read();int m=read();
		dep[1]=1;
		for(int i=2;i<=n;i++)
		{
			fa[i]=read();
			dep[i]=dep[fa[i]]+1; 
			vec[fa[i]].push_back(i);
		}
		if(n<=360)
		{
			dfs(1);
			int ans=0;
			for(int i=0;i<=n;i++)
				for(int j=0;j<=n;j++)
					ans=max(ans,f[1][i][j]);
			cout<<ans<<'\n';
		}
		else if(m==1)
		{
			cout<<n+1<<'\n';
		}
		else if(m==2)
		{
			dfsb(1);
			int ans=0,maxn=0;
			for(int i=2;i<=n;i++)
			{
				if(dep[i]==2&&sz[i]==1)
					ans++;
				else if(dep[i]==2)
				{
					ans+=sz[i]+1;
					maxn=max(maxn,sz[i]);
				}
			}
			cout<<ans+m+2<<'\n';
		}
		for(int i=1;i<=n;i++)vec[i].clear();
	}
	return 0;
}
