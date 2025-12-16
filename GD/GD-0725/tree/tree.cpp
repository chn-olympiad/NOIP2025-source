#include<bits/stdc++.h>
#define pb push_back
using namespace std;
typedef long long ll;
const int N=8e3+5;
int n,m,fa[N],a[N],cnt[N];
vector<int> g[N];
ll ans=0;
void dfs(int u)
{
	if(!g[u].size())
	{
		a[u]=cnt[fa[u]]++;
		if(!a[u]) ++ans;
		return;
	}
	for(auto v:g[u])
	{
		dfs(v);
		a[u]=max(a[u],a[v]+1);
	}
	ans+=a[u]+1;
}
void solve()
{
	scanf("%d%d",&n,&m);
	if(m==n-1) return printf("%lld\n",1ll*(n+1)*n/2),void();
	for(int i=1;i<=n;i++) g[i].clear(),fa[i]=a[i]=cnt[i]=0;
	for(int i=2;i<=n;i++)
	{
		scanf("%d",fa+i);
		g[fa[i]].pb(i);
	}
	ans=0,dfs(1);
	printf("%lld\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
