#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
#define db double
#define ldb long double
#define pii piar<int,int>
#define ls(rt) (rt<<1)
#define rs(rt) (rt<<1|1)

const int N=8000;

int n,m;
vector<int>e[N+5];
int cnt[N+5];
int a[N+5];
int mex[N+5];
int fa[N+5];
ll ans=0;

void dfs(int u)
{
	if(!cnt[u])a[u]=mex[fa[u]];
	for(auto v:e[u])
	{
		dfs(v);
		mex[u]=max(mex[u],a[v]+1);
	}
	if(cnt[u])a[u]=mex[u],mex[u]++;
	if(a[u]==0&&mex[u]==0)mex[u]++;
	ans+=mex[u];
}

void solve()
{
	cin>>n>>m;
	ans=0;
	for(int i = 1;i<=n;i++)e[i].clear(),mex[i]=0,a[i]=0;
	for(int i = 2;i<=n;i++)
	{
		int f;
		cin>>f;
		cnt[f]++;
		fa[i]=f;
		e[f].push_back(i);
	}
	dfs(1);
//	for(int i = 1;i<=n;i++)cout<<a[i]<<' ';
//	cout<<endl;
//	for(int i = 1;i<=n;i++)cout<<mex[i]<<' ';
//	cout<<endl;
	cout<<ans<<endl;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t=1;
	cin>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}

