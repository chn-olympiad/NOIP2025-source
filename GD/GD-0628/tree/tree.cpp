#include<bits/stdc++.h>
using namespace std;
const int N=8005;
vector<int> f[N]; 
int n,m,ans,maxn;
int fa[N],sz[N],val[N],dp[N][2],out[N],mp[N<<1];
int dfs(int u)
{
	int res=0;
	for(int v:f[u])
	{
		res=max(res,dfs(v));
	}
	res++;
	if(!f[u].size())
	{
		ans++;
		return 1;
	 } 
	else
	{
		ans+=res;
		return res;
	}
} 
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) f[i].clear(),fa[i]=0,out[i]=1;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			f[fa[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
}
