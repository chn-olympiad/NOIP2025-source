#include<bits/stdc++.h>
using namespace std;
vector<int> vec[10];
int n,v[10],ans=0,sum=0;
int vis[10][10];
void dfs(int u)
{
	vis[u][v[u]]=1;
	for(int v:vec[u])
	{
		dfs(v);
		for(int i=0;i<n;i++) vis[u][i]+=vis[v][i];
	}
	int pos=0;
	while(vis[u][pos]>0) pos++;
	sum+=pos;
}
void get(int now)
{
	if(now>n)
	{
		sum=0;
		memset(vis,0,sizeof(vis));
		dfs(1);
//		if(sum==18) for(int i=1;i<=n;i++) cout<<v[i]<<(i<n?" ":"\n");
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++)
	{
		v[now]=i;
		get(now+1);
	}
}
void solve()
{
	int m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) vec[i].clear();
	for(int i=2;i<=n;i++)
	{
		int u;
		cin>>u;
		vec[u].push_back(i);
	}
	get(1);
	cout<<ans<<"\n";
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T=1;
	cin>>T;
	while(T--) solve();
	return 0;
}

