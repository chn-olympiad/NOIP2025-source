#include<bits/stdc++.h>
#define ll long long 
#define up(i,a,b) for(int i=a;i<=b;i++)
using namespace std;
const int N=2e5+10;
ll _,n,m,fa[N],f[N],son[N],sum[N],cnt[N],siz[N],ans;
vector<int> G[N];
void dfs(int u,int fa)
{
	siz[u]=1;
	if(!son[u])
	{
		f[u]=sum[fa]++;
		if(!f[u])ans++;
	}
	else
	{
		for(auto v:G[u])
		{
			dfs(v,u);
			siz[u]+=siz[v];
			f[u]=max(f[u],f[v]);
		}	
		f[u]++;
		ans+=f[u]+1;
		sum[fa]=max(sum[fa],f[u]+1);
	} 
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>_;
	while(_--)
	{
		cin>>n>>m;
		up(i,1,n)sum[i]=son[i]=f[i]=0,siz[i]=0;
		up(i,2,n)
		{
			cin>>fa[i];
			son[fa[i]]++;
			G[fa[i]].push_back(i);
		}
		dfs(1,0);
		up(i,1,n)G[i].clear();
//		up(i,1,n)cout<<f[i]<<' ';
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
}
