#include <bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m,fa[N],ans,a[N],sum,be[N],en[N],idx[N],t;
bool vis[N];
vector<int> g[N];
void dfs1(int u)
{
	be[u]=++t;
	idx[t]=u;
	for(int v:g[u]) dfs1(v);
	en[u]=t;
}
void dfs(int x)
{
	if(x>n)
	{
		sum=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=be[i];j<=en[i];j++) vis[a[idx[j]]]=1;
			for(int j=0;j<=n;j++)
			{
				if(!vis[j])
				{
					sum+=j;
					break;
				}
			}
			for(int j=be[i];j<=en[i];j++) vis[a[idx[j]]]=0;
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[x]=i;
		dfs(x+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		t=0;
		dfs1(1);
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
