//Calm down.
//Think TWICE, code ONCE.
#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;

const int N=8233,M=823;
int n,m,fa[N],dep[N];
vector<int> son[N];
int sz[N],hs[N],lf[N];
inline void dfs(int u)
{
	sz[u]=1,hs[u]=0,lf[u]=0;
	for (auto v:son[u])
	{
		dfs(v),sz[u]+=sz[v];
		if (sz[v]>sz[hs[u]]) hs[u]=v;
	}
	if (son[u].size()==0) lf[u]=1;
}
inline void _main()
{
	cin>>n>>m;
	for (int i=1;i<=n;i++) son[i].clear();
	for (int i=2;i<=n;i++)
		cin>>fa[i],dep[i]=dep[fa[i]]+1,son[fa[i]].pb(i);
	if (m==2)
	{
		cout<<n+1<<endl;
		return;
	}
	dfs(1);
	ll ans=sz[1]+1;
	for (int i=1;i<=n;i++)
		if (hs[i]&&!lf[hs[i]]) ans+=sz[hs[i]];
	cout<<ans<<endl;
}

int main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while (t--) _main();

	return 0;
}
//noip2025 rp++
