#include <bits/stdc++.h>
#define pb push_back
#define fr first
#define sc second
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ldb;
using namespace std;

const int N=365,inf=1e9;
int T,n,m;
int ff[N][N][N],ff2[N][N],sz[N];
vector<int>sd[N];

#define f(i,j,k) ff[i][j+1][k]
#define f2(i,j) ff2[i+1][j]

void dfs(int u)
{
	f(u,-1,1)=0;
	sz[u]=1;
	for(int v:sd[u])
	{
		dfs(v);
		for(int i=-1;i<=sz[u]+sz[v];i++)
			for(int j=0;j<=sz[u]+sz[v];j++)
				f2(i,j)=-inf;
		for(int i=-1;i<=sz[u];i++)
			for(int j=0;j<=sz[u];j++)
				if(f(u,i,j)>=0)
				for(int k=-1;k<=sz[v];k++)
					for(int l=0;l<=sz[v];l++)
						if(f(v,k,l)>=0)
							f2(max(i,k),j+l)=max(f2(max(i,k),j+l),f(u,i,j)+f(v,k,l));
		for(int i=-1;i<=sz[u]+sz[v];i++)
			for(int j=0;j<=sz[u]+sz[v];j++)
				f(u,i,j)=f2(i,j);
		sz[u]+=sz[v];
	}
	for(int i=-1;i<=sz[u];i++)
		for(int j=0;j<=sz[u];j++)
			f(u,i,j)+=i+1;
	for(int i=-1;i<=sz[u];i++)
		for(int j=sz[u];~j;j--)
		{
			f(u,i+1,j-1)=max(f(u,i+1,j-1),f(u,i,j)+1);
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
		for(int i=1;i<=n;i++) sd[i].clear();
		for(int i=2;i<=n;i++)
		{
			int x;
			scanf("%d",&x);
			sd[x].pb(i);
		}
		
		for(int i=1;i<=n;i++)
			for(int j=-1;j<=n;j++)
				for(int k=0;k<=n;k++)
					f(i,j,k)=-inf;
		
		dfs(1);
		
		int ans=-inf;
		for(int j=-1;j<=n;j++)
			for(int k=0;k<=n;k++)
				ans=max(ans,f(1,j,k));
		printf("%d\n",ans);
	}
	return 0;
}

