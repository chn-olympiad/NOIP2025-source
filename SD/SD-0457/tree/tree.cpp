#include<bits/stdc++.h>
using namespace std;

const int maxn=8005;

int t,n;

struct edge
{
	int to,nex;
}e[maxn];
int cnt;
int head[maxn];

void add(int u,int v)
{
	e[++cnt].to=v;
	e[cnt].nex=head[u];
	head[u]=cnt;
}

int sz[maxn];
long long ans=0;

void dfs(int u,int fa)
{
	sz[u]=1;
	for(int i=head[u];i;i=e[i].nex)
	{
		int v=e[i].to;
		sz[u]+=sz[v];
		dfs(v,u);
	}
	ans+=sz[u];
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d",&n);
		for(int i=1;i<=n;i++)
		{
			head[i]=0;
		}
		cnt=0;
		for(int i=2;i<=n;i++)
		{
			int v;
			scanf("%d",&v);
			add(i,v);
		}
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;	
} 
