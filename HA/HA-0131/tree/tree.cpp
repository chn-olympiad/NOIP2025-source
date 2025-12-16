#include<bits/stdc++.h>
using namespace std;
const int maxn=1e4+10;
int T;
int n,m,ans;
vector<int>e[maxn];
int siz[maxn],p[maxn],leavs[maxn];
void dfs(int u)
{
	if(e[u].empty())
	{
		if(leavs[p[u]]==0)ans++;
		siz[u] = leavs[p[u]]++;
		return ;
	}
	int mxson=-1;
	for(int v:e[u])
	{
		dfs(v);
		mxson = max(mxson,siz[v]);
	}
	siz[u] = mxson+1;
	ans += siz[u]+1;
}
void init()
{
	for(int i=1;i<=n;i++)
	{
		e[i].clear();
		p[i] = 0;
		siz[i] = 0;
		leavs[i] = 0;
	}
	ans=0;
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		int fa;
		cin>>fa;
		p[i] = fa;
		e[fa].push_back(i);
	}
	
}
void solve()
{
	dfs(1);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		init();
		solve();
		cout<<ans<<"\n";
	}
	return 0;
}
