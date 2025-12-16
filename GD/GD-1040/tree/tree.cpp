#include <bits/stdc++.h>
#define int long long 
#define endl '\n'
using namespace std;
const int N=8e3+10;
int n,m,t,ans,p[N];
vector<int>g[N]; 
namespace sol1
{
	int a[N],ans;
	bitset<N> vis[N];
	void dfs(int u,int fa)
	{
		a[u]=-1;vis[u].reset();
		for(int v:g[u])
		{
			if(v==fa) continue;
			dfs(v,u);
			a[u]=max(a[u],a[v]);
			vis[u]|=vis[v];
		}
		a[u]++;
		vis[u][a[u]]=1;
		int t=0;
		while(vis[u][t]) t++;
		ans+=t;
	}
	void solve()
	{
		for(int i=1;i<=n;i++) a[i]=0,vis[i].reset();ans=0;
		dfs(1,0);
		cout<<ans<<endl;
	}
};
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			g[i].push_back(p[i]);
			g[p[i]].push_back(i);
		}
		sol1::solve();
	}
	return 0;
} 
