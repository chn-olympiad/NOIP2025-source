#include<bits/stdc++.h>
//#define int long long
#define ll long long
#define db double
#define ls (z<<1)
#define rs (z<<1|1)
#define N4 (N<<2)
#define M4 (M<<2)
#define I (i&1)
#define II (i&1^1)
#define il inline
using namespace std;
const int N=8e3,M=8e2;
int q_m(int x,int y)
{
	int ret=1;
	while(y)
	{
		if(y&1) ret*=x;
		x*=x;
		y>>=1;
	}
	return ret;
}
int n,m,ans=0;
vector<vector<int> > dp,tmp;
//int dp[N+10][N+10],tmp[N+10][N+10];
vector<int> mp[N+10];
int siz[N+10];
void add(int x,int y)
{
	mp[x].push_back(y);
	return;
}
void dfs1(int x,int fa)
{
	int si=mp[x].size();
	siz[x]=1;
	for(int i=0;i<si;i++)
	{
		int y=mp[x][i];
		if(y==fa) continue;
		dfs1(y,x);
		siz[x]+=siz[y];
	}
	return;
}
void dfs2(int x,int fa)
{
	int si=mp[x].size();
	int now=0;
	for(int i=0;i<si;i++)
	{
		int y=mp[x][i];
		if(y==fa) continue;
		dfs2(y,x);
		for(int j=0;j<=now;j++)
		{
			for(int k=0;k<=siz[y];k++)
			{
				tmp[x][max(j,k)]=max(tmp[x][max(j,k)],dp[x][j]+dp[y][k]);
			}
			tmp[x][j+siz[y]]=max(tmp[x][j+siz[y]],dp[x][j]);
		}
		now+=siz[y];
		for(int j=0;j<=now;j++) dp[x][j]=tmp[x][j];
	}
	for(int i=siz[x];i;i--)
	{
		dp[x][i]=dp[x][i-1]+i;
	}
//	cout<<"bbb\n";
//	cout<<x<<" : \n";
//	for(int i=0;i<=siz[x];i++) cout<<i<<" : "<<dp[x][i]<<endl;
//	cout<<"end\n";
	return;
}
void work()
{
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=N;i++) mp[i].clear();
	for(int i=2,x,y;i<=n;i++)
	{
		scanf("%d",&x);
		y=i;
		add(x,y); add(y,x);
	}
	dfs1(1,0);
//	cout<<siz[1]<<endl;
	dp.resize(n+10);
	tmp.resize(n+10);
	for(int i=1;i<=n;i++)
	{
		dp[i].resize(siz[i]+5);
		tmp[i].resize(siz[i]+5);
		for(int j=0;j<=siz[i]+1;j++) dp[i][j]=tmp[i][j]=0;
	}
	dfs2(1,0);
	for(int i=0;i<=siz[1];i++) ans=max(ans,dp[1][i]);
	cout<<ans<<endl;
	return;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		work();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 3
1 1 2 2 2 3
*/
/*
88435
68263
94273
50326
75822



*/
