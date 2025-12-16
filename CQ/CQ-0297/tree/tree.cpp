#include<bits/stdc++.h>
using namespace std;
const int N=8005;
struct Edge
{
	int to,next;
}g[N];
int dp[N][N],head[N],cnt;
void add(int u,int v)
{
	g[++cnt]={v,head[u]};
	head[u]=cnt;
}
void dfs(int id)
{
	for(int i=head[u];i;i=g[i].next)
	{
		dfs(g[i].to);
	}
	for(int i=1;i<=n;i++)
	{
		dp[id][i]=max(dp[id][i],)
	}
}
void solve()
{
	int n,m;
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		add(fa[i],i);
	}
	cout<<"1\n";
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
