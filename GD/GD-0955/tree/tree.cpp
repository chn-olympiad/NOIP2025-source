#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=8e3+10,M=810,inf=1e18;
LL n,m,f[N][128],g[128],h[128],lg[128];
vector<LL> e[N];
void dfs(LL u)
{
	for(auto v:e[u]) dfs(v);
	for(int i=0;i<128;i++) g[i]=-inf;
	for(int i=0;i<n;i++) g[1<<i]=0;
	for(auto v:e[u])
	{
		swap(g,h);
		for(int i=0;i<128;i++) g[i]=-inf;
		for(int i=0;i<128;i++)
			for(int j=0;j<128;j++)
				g[i|j]=max(g[i|j],h[i]+f[v][j]);
	}
	for(int i=0;i<128;i++) f[u][i]=g[i]+lg[i];
}
void solve()
{
	for(int i=1;i<=n;i++) e[i].clear();
	scanf("%lld%lld",&n,&m); m=n+1;
	for(int i=2,fa;i<=n;i++)
		scanf("%d",&fa),e[fa].push_back(i);
	if(m==2)
	{
		LL mx=0,ans=0;
		for(int i=2;i<=n;i++) if(e[i].size()) mx=max((LL)e[i].size(),mx),ans+=e[i].size()+2;
		ans+=mx+1; return printf("%lld\n",ans),void();
	}
	dfs(1);
	LL ans=0;
	for(int i=0;i<128;i++) ans=max(ans,f[1][i]);
	printf("%lld\n",ans);
}
int main()
{
	for(int i=1;i<128;i++)
	{
		for(int j=0;j<=7;j++)
			if(i>>j&1) lg[i]=j+1;
			else break;
	}
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	LL T; scanf("%lld",&T); while(T--) solve(); 
	return 0;
}
