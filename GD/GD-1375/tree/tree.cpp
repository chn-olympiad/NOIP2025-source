#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
vector<int> g[105];
int ans;
int v[105];
bitset<105> d[105];
int build(int x)
{
	int sum=0;
	for(auto v:g[x])
	{
		sum+=build(v);
		d[x]|=d[v];
	}
	d[x][v[x]]=1;
	for(int i=0;i<=n;i++)
	{
		if(!d[x][i])
		{
			sum+=i;
			break;
		}
	}return sum;
}
void dfs(int x)
{
	if(x==n)
	{
		for(int i=1;i<=n;i++) d[i]=0;
		ans=max(ans,build(1));
		return;
	}
	for(int i=0;i<n;i++)
	{
		v[x]=i;
		dfs(x+1);
	}
}
void sol()
{
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++)
	{
		int x;
		cin>>x;
		g[x].push_back(i);
	}
	if(m==2)
	{
		cout<<n+1<<'\n';return;
	}
	dfs(0);
	cout<<ans<<'\n';
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) sol();
}
