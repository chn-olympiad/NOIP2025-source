#include<bits/stdc++.h>
using namespace std;int n,m,g;
int a[80005],dep[80005],dp[80005];vector<int>edg[80005];
void dfs1(int u)
{
	a[u]=1;
	for(auto i:edg[u])
	{
		dep[i]=dep[u]+1;
		//if(dep[i]>m)cout<<"说好的深度不超过m呢？";
		dfs1(i);
		a[u]+=a[i];
	}
}
void dfs2(int u)
{
	dp[u]=a[u];
	int maxn=0;
	for(auto i:edg[u])
	{
		dfs2(i);
	     maxn=max(maxn,dp[i]);
	}
	dp[u]+=maxn;
}
void solve()
{
	cin>>n>>m;g=0;
	for(int i=2;i<=n;i++)
	{
		int k;cin>>k;
		edg[k].push_back(i);
	}

	dep[1]=1; 
	dfs1(1);
	dfs2(1);
	cout<<dp[1]<<"\n";
	for(int i=1;i<=10000;i++)
	{
		edg[i].clear();
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--)solve();
}


