#include<bits/stdc++.h>
using namespace std;
int fa[8010],dep[8010],a[8010],ans;vector<int>G[8010];
void dfs(int x,int f)
{
	dep[x]=dep[f]+1;
	int sum=0;
	if(dep[x]==2)
	{
		if(G[x].size())ans++;
		a[x]=G[x].size()+1;
		return;
	}
	for(int y:G[x])
	{
		dfs(y,x);
		sum=max(sum,a[y]+1);
	}
	a[x]=sum;
}
void solve()
{
	int n,m;cin>>n>>m;memset(a,0,sizeof(a));memset(G,0,sizeof(G));
	for(int i=2;i<=n;i++)cin>>fa[i],G[fa[i]].push_back(i);
	ans=0;
	dfs(1,0);
	for(int i=1;i<=n;i++)ans+=a[i];
	cout<<ans<<'\n';
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--)solve();
	return 0;
}
