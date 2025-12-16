/*
 由于评测机性能差异，本题时限较官方评测增加4s
 我常常追忆过去。
 中间忘了
 我该在哪里停留？我问我自己。
 
 
 写在最后 
 恭喜自己AFO，
 whk加油吧 
*/
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int INF=2147483647,N=8337,mod=998244353;
int T;
int n,m;
int val[N],sum[N];
bool leaf[N];
vector<int> e[N];
void dfs(int u,int fa)
{
	bool flag=1;
	for(int v:e[u])
	{
		if(!leaf[v])
		{
			dfs(v,u);
			flag=0;
		}
	}
	if(flag)
	{
		int cnt=0;
		for(int v:e[u])
		{
			val[v]=cnt++;
			sum[v]=(cnt==1);
		}
		val[u]=cnt;
		sum[u]=cnt+1;
	}
	else
	{
		int maxn=0;
		for(int v:e[u])
		{
			maxn=max(maxn,val[v]);
		}
		for(int v:e[u])
		{
			if(leaf[v])
			{
				val[v]=++maxn;
				sum[v]=0;
			}
		}
		val[u]=++maxn;
		sum[u]=maxn+1;
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=2,f;i<=n;i++)
	{
		cin>>f;
		e[f].emplace_back(i);
	}
	for(int i=1;i<=n;i++) if(!e[i].size()) leaf[i]=1;
	dfs(1,0);int ans=0;
	for(int i=1;i<=n;i++) ans+=sum[i];
	cout<<ans<<'\n';
	for(int i=1;i<=n;i++)
	{
		leaf[i]=val[i]=sum[i]=0;
		while(e[i].size()) e[i].pop_back();
	}
	return ;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--) solve();
	return 0;
}
