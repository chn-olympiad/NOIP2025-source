#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10;
const int mod=998244353;
int ans=0;
int n,m;
int vis[N];
int fa[N];
int head[N];
int w[N];
struct lsqxx
{
	int to;
	int nxt;
}edge[N*2];
int cnt=0;
void add_edge(int u,int v)
{
	edge[cnt].to=v;
	edge[cnt].nxt=head[u];
	head[u]=cnt;
	++cnt;
}

void dfs1(int x)
{

	for(int i=head[x];~i;i=edge[i].nxt)
	{
		int v=edge[i].to;
		if(i==fa[i])
		{
			continue;
		}
		dfs1(v);
	}
}
void dfs(int x)
{
	if(x==n+1)
	{
		
	}
	else
	{
		for(int i=0;i<=n;++i)
		{
			w[x]=i;
			dfs(x+1);
		}
	}
	
}
void solve();
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
void solve()
{
	memset(head,-1,sizeof(head)); 
	cin>>n>>m;
	memset(vis,0,sizeof(vis));
	for(int i=2;i<=n;++i)
	{
		fa[i]=i;
		add_edge(fa[i],i);
		add_edge(i,fa[i]);
	}
}

