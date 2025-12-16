#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define PII pair<int,int>
#define c(x) cerr<<#x<<" = "<<x<<endl;
#define lowbit x&-x
#define P(x,y) make_pair(x,y)

using namespace std;
const int N=10;
vector<int> q[N];
int x[N][N];
int n,m;
int p[N];
int res[N];

int ans=0;
void dfs(int u,int fa)
{
	x[u][p[u]]=1;
	
	for(auto to:q[u])
	{
		if(to==fa)	continue;
		dfs(to,u);
		for(int i=0;i<n;i++) x[u][i]|=x[to][i];
	}
	for(int i=0;i<=n;i++)
	{
		if(!x[u][i])
		{
			res[u]=i;
			break;
		}
	}
} 
void dfs1(int u)
{
	if(u>n)
	{
		int cnt=0;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)	x[i][j]=0;
		dfs(1,1);
		for(int i=1;i<=n;i++)	cnt+=res[i];
		ans=max(ans,cnt);
		return ;
	}
	for(int i=0;i<n;i++)
	{
		p[u]=i;
		dfs1(u+1);
	}
}

void solve()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		int a;
		cin>>a;
		q[a].push_back(i);
		q[i].push_back(a);
	}
	dfs1(1);
	cout<<ans<<"\n";
	for(int i=0;i<=n;i++)	q[i].clear();
	memset(x,0,sizeof x);
	memset(res,0,sizeof res);
	memset(p,0,sizeof p);
	ans=0;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=0;
	cin>>t;
	while(t--) solve();
	return 0;
}
/*
5
7 4
1 1 2 2 3 3
7 4
1 1 2 2 3 3
7 4
1 1 2 2 3 3
7 4
1 1 2 2 3 3
7 4
1 1 2 2 3 3
*/
