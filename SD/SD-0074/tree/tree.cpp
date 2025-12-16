#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
using namespace std;
const int N=2e5+10;
const int inf=0x3f3f3f3f3f3f3f3f;
int T;
int n,m;
vector<int> G[N];
int a[N],val[N];
int siz[N],dfn[N],id[N],cnt;
int ans=0;
void get(int u)
{
	dfn[u]=++cnt,id[cnt]=u,val[u]=0,siz[u]=1;
	for(auto v:G[u])
	{
		get(v);
		siz[u]+=siz[v];
	}
	int sum[20];
	for(int i=0;i<=n;i++) sum[i]=0;
	for(int i=dfn[u];i<=dfn[u]+siz[u]-1;i++) sum[a[id[i]]]++;
	for(int i=0;i<=n;i++)
	{
		if(!sum[i])
		{
			val[u]=i;
			break;
		}
	}
}
void dfs(int p)
{
	if(p>n)
	{
		cnt=0;
		get(1);
		int sum=0;
		for(int i=1;i<=n;i++) sum+=val[i];
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<n;i++)
	{
		a[p]=i;
		dfs(p+1);
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=2;i<=n;i++)
	{
		int p;
		cin>>p;
		G[p].push_back(i);
	}
	ans=0;
	dfs(1);
	cout<<ans<<endl;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>T;
	while(T--) solve();
	return 0;
}

