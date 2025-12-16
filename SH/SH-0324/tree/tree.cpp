#include <bits/stdc++.h>

using namespace std;

const int N=8e3+10;

typedef long long ll;

int t,n,m;
int vis[N],fa[N];
vector<int> g[N];

int d[N];
ll ans;

ll check()
{	
	ll cnt=0;
	int vis[20];
	for (int i=1;i<=n;i++)
	{
		memset(vis,0,sizeof(vis));
		for (int j=0;j<g[i].size();j++)
		{
			if (g[i][j]!=fa[i])
			{
				vis[d[g[i][j]]]=1;
			}
		}
		for (int i=1;i<=10;i++)
		{
			if (!vis[i])
			{
				cnt+=i;break;
			}
		}
	}
	return cnt;
}

void dfs(int dep)
{
	if (dep==n+1)
	{
		ans=max(ans,check());
		return;
	}
	
	for (int i=1;i<=n+1;i++)
	{
		d[dep]=i;
		dfs(dep+1);
		d[dep]=0;
	}
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	while (t--)
	{
		memset(vis,0,sizeof(vis));
		ans=0;
		for (int i=1;i<=n;i++)
			g[i].clear();
		cin>>n>>m;
		for (int i=1;i<=n-1;i++)
		{
			cin>>fa[i+1];
			g[i+1].push_back(fa[i+1]);
			g[fa[i+1]].push_back(i+1);
		}
		
		dfs(1);
	
		cout<<ans<<endl;
	}
	
	return 0;
}
