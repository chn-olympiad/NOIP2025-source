#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=8005;
int _,n,m,fa[N],a[N],vis[N],nw,ans;
vector<int>son[N];
void calc(int u)
{
	vis[a[u]]=1;
	for(auto v:son[u]) calc(v);
	return;
}
void dfs(int u)
{
	if(u==0)
	{
		int res=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<n;j++) vis[j]=0;
			calc(i);
			nw=0;
			while(vis[nw]) nw++;
			res+=nw;
		}
		ans=max(ans,res);
		return;
	}
	int l=-1;
	for(auto v:son[u]) l=max(l,a[v]);
	l++;
	for(int i=l;i<n;i++) a[u]=i,dfs(u-1);
	return;
}
void solve()
{
	ans=0;
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>fa[i],son[fa[i]].pb(i);
	dfs(n);
	cout<<ans<<'\n';
	for(int i=1;i<=n;i++) son[i].clear();
	return;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>_;
	while(_--) solve();
	return 0;
}
