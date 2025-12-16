#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,mod=1e9+7;
vector<int>adj[10];
int n,m,ans,sum;
int a[10];
bitset<10>t[10];
void get(int u,int fa)
{
	t[u][a[u]]=1;
	for(auto v:adj[u])
	{
		if(v==fa) continue;
		get(v,u);
		t[u]|=t[v];
	}
	for(int i=0;i<=n;i++) if(!t[u][i])
	{
		sum+=i;
		return;
	}
}
void dfs(int p)
{
	if(p>n)
	{
		sum=0;
		for(int i=1;i<=n;i++) t[i].reset();
		get(1,0);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[p]=i;
		dfs(p+1);
	}
}
void solve()
{
	for(int i=1;i<=n;i++) adj[i].clear(),adj[i].shrink_to_fit();
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		int p;
		cin>>p;
		adj[i].push_back(p);
		adj[p].push_back(i);
	}
	dfs(1);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
}
/*
8pts
太菜了只会 n^(n+2) qwq
*/