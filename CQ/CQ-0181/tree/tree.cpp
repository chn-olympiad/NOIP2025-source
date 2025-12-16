#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
const int inf=0x3f3f3f3f;
struct node
{
	int to,next;
}e[2*N];
int t,n,m,cnt,h[N],siz[N],son[N],g[2][N],ans,f[N],kong[N],fqr[N];
vector<int>dp[N];
vector<int>v[N];
void add(int x,int y)
{
	e[++cnt].to=y;
	e[cnt].next=h[x];
	h[x]=cnt;
}
void dfs(int root,int father)
{
	son[root]=0;
	siz[root]=1;
	fqr[root]=1;
	for(int i=h[root];i;i=e[i].next)
	{
		int y=e[i].to;
		if(y==father)continue;
		dfs(y,root);
		
		fqr[root]=max(fqr[root],fqr[y]+1);
		siz[root]+=siz[y];
		kong[root]+=kong[y];
	}
	if(!son[root])kong[root]=1;
	else kong[root]=0;
}
void Clear(int x,int sum)
{
	for(int j=0;j<=sum;j++)g[x][j]=-inf;
}
void calc(int root,int father)
{
	if(siz[root]==1)
	{
		dp[root].resize(2);
		dp[root][0]=1;
		dp[root][1]=-inf;
		f[root]=1;
		return ;
	}
//	cout<<"calc: "<<root<<'\n';
	dp[root].resize(siz[root]);
	for(int j=0;j<=siz[root]-1;j++)dp[root][j]=-inf;
	for(int tt=h[root];tt;tt=e[tt].next)
	{
		int yy=e[tt].to;
		if(yy==father)continue;
		son[root]=yy;
		v[root].clear();
		if(son[root])v[root].push_back(son[root]);
		for(int i=h[root];i;i=e[i].next)
		{
			int y=e[i].to;
			if(y==father)continue;
			if(y!=son[root])v[root].push_back(y);
		}
		
		int sum=0,res=0;
		for(int j=0;j<=siz[root];j++)
		{
			g[0][j]=-inf;
			g[1][j]=-inf;
		}
		g[0][0]=0;
		for(int i=1;i<v[root].size();i++)
		{
			int y=v[root][i];
			res^=1;
			Clear(res,sum+siz[y]);
			for(int j=0;j<=sum;j++)
			{
				g[res][j+siz[y]]=max(g[res][j+siz[y]],g[res^1][j]);
				g[res][j]=max(g[res][j],g[res^1][j]+f[y]);
			}
			sum+=siz[y];
		}
	//	cout<<"wtf: "<<root<<' '<<son[root]<<'\n';
	//	for(int j=0;j<=siz[root];j++)cout<<dp[root][j]<<' ';
	//	cout<<'\n';
		for(int j=siz[root]-1;j>=0;j--)
		{
			if(j==siz[root]-1)dp[root][j]=max(dp[root][j],j+1+1);
			for(int k=0;k<=sum;k++)
			{
				if(j-k-1>=0&&(j-k-1<=siz[son[root]]-1))
				{
					dp[root][j]=max(dp[root][j],dp[son[root]][j-k-1]+g[res][k]+j+1);
	//				cout<<"cnm: "<<root<<' '<<j<<' '<<k<<' '<<dp[root][j-k-1]<<' '<<g[res][k]<<'\n';
				}
			}
		}
	//	for(int j=0;j<=siz[root];j++)cout<<dp[root][j]<<' ';
	//	cout<<'\n';
	//	cout<<"----------\n";
	}
	for(int j=0;j<=siz[root]-1;j++)f[root]=max(f[root],dp[root][j]);
/*	
	for(int i=h[root];i;i=e[i].next)
	{
		int y=e[i].to;
		if(y==father)continue;
		if(!son[root])son[root]=y;
		else 
		{
			if(siz[y]>siz[son[root]])son[root]=y;
			else if(siz[y]==siz[son[root]])
			{
				if(dp[y][siz[y]-1]>dp[son[root]][siz[son[root]]-1])son[root]=y;
			}
		}
	}
*/	
}
void dfs1(int root,int father)
{
	for(int i=h[root];i;i=e[i].next)
	{
		int y=e[i].to;
		if(y==father)continue;
		dfs1(y,root);
	}
	calc(root,father);
}
void solve()
{
	dfs(1,-1);
	dfs1(1,-1);
	ans=f[1];
}
void work()
{
	cnt=0,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		dp[i].clear();
		dp[i].shrink_to_fit();
		v[i].clear();
		son[i]=0;
		f[i]=-inf;
		kong[i]=0;
		siz[i]=0;
		h[i]=0;
	}
	for(int i=2;i<=n;i++)
	{
		int x;
		cin>>x;
		add(x,i);
		add(i,x);
	}
	solve();
	cout<<ans<<'\n';
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)work();
	return 0;
}
/*
1
8 8
1 2 2 4 5 3 3 

1
3 2
1 1

1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3
*/
