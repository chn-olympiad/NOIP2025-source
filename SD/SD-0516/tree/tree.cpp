#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+50;
vector<int>a[N];
int n,m;int dp[N];int sz[N];

void init()
{
	memset(dp,0,sizeof dp);memset(sz,0,sizeof sz);
	for(int i=1;i<N;i++)a[i].clear();
	return;
}
void dfs1(int u)
{
	sz[u]=1;
	for(int &v:a[u])
	{
		dfs1(v);
		sz[u]+=sz[v];
	}
}
void dfs(int u)
{
	int son=0,res=0;
	for(int &v:a[u])
	{
		dfs(v);
		if(sz[v]>sz[son])son=v;
		res+=dp[v];
	}
	dp[u]=max(dp[son]+sz[u],res+sz[son]);
}
void solve()
{
	init();
	cin>>n>>m;
	bool flag=1;
	for(int i=2;i<=n;i++)
	{
		int p;cin>>p;
		a[p].push_back(i);
		if(p!=1)flag=0;
	}
	if(flag){
		cout<<sz[1]+1<<'\n';
		return;
	}
	dfs1(1);
	dfs(1);
	cout<<max(dp[1],sz[1]+1)<<'\n';
	return ;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int T;cin>>T;
	while(T--)solve();
	return 0;
} 
