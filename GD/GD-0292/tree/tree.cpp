#include<bits/stdc++.h>
//#define int long long
#define pii pair<int,int>
#define sp system("pause")
using namespace std;
const int maxn=8010,maxb=(1<<18)+10;
int n,m,ans;
int dp[21][maxb],tmp[maxb],sz[maxn];
vector<int> g[maxn],ss;
bool cmp(int x,int y)
{
	return __builtin_popcount(x)<__builtin_popcount(y);
}
int val(int x)
{
	x^=((1<<(n+1))-1);
	return __lg(x&(-x));
}
void dfs(int u,int f)
{
	sz[u]=1;
	if(!g[u].size())
	{
		for(int i=0;i<(1<<n);i++) dp[u][i]=-1e9;
		for(int i=1;i<n;i++) dp[u][1<<i]=0;
		dp[u][1]=1;
		return;
	}
	for(int i=0;i<(1<<n);i++) dp[u][i]=-1e9;
	dp[u][0]=0;
//	for(int i=1;i<n;i++) dp[u][(1<<i)]=0;
	for(int i=0;i<g[u].size();i++)
	{
		int v=g[u][i];
		if(v==f) continue;
		dfs(v,u);
		for(int s1=0;s1<(1<<n);s1++) tmp[s1]=dp[u][s1],dp[u][s1]=-1e9;
		for(auto s1:ss)
		{
			if(__builtin_popcount(s1)>sz[u]) break;
			for(auto s2:ss)
			{
				if(__builtin_popcount(s2)>sz[v]) break;
				dp[u][s1|s2]=max(dp[u][s1|s2],tmp[s1]+dp[v][s2]);
			}
		}
		sz[u]+=sz[v];
	}
	for(int s1=0;s1<(1<<n);s1++) tmp[s1]=0;
	for(int s1=0;s1<(1<<n);s1++)
		for(int i=0;i<n;i++) tmp[s1|(1<<i)]=max(tmp[s1|(1<<i)],dp[u][s1]+val(s1|(1<<i)));
	for(int s1=0;s1<(1<<n);s1++) dp[u][s1]=tmp[s1];
}
//void dfs(int u,int f)
//{
//	if(!g[u].size())
//	{
//		dp[u][0][0]=0,dp[u][0][1]=1;
//		for(int i=1;i<=n+1;i++) dp[u][i][0]=0,dp[u][i][1]=-1e18;
//		return;
//	}
//	dp[u][0][0]=0,dp[u][0][1]=1;
//	for(int i=1;i<=n+1;i++) dp[u][i][0]=0,dp[u][i][1]=-1e18;
//	for(int i=0;i<g[u].size();i++)
//	{
//		int v=g[u][i];
//		if(v==f) continue;
//		dfs(v,u); 
//		for(int j=0;j<=n+1;j++) tmp[j][0]=dp[u][j][0],tmp[j][1]=dp[u][j][1];
//		for(int j=0;j<=n+1;j++)
//			for(int k=0;k<j;k++)
//			{
////				dp[u][j][0]=max(dp[u][j][0],tmp[j][0]),dp[u][j][1]=max(dp[u][j][1],tmp[j][1]);
//				dp[u][j][0]=max(dp[u][j][0],tmp[j][0]+max(dp[v][k][0],dp[v][k][1]));
//				dp[u][j][1]=max(dp[u][j][1],tmp[j][1]+max(dp[v][k][0],dp[v][k][1]));
//				if(k==j-1) dp[u][j][1]=max(dp[u][j][1],tmp[j][0]+dp[v][k][1]);
//			}
//	}
//	for(int i=0;i<=n+1;i++) dp[u][i][1]+=i+1;
//}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m,ans=0,ss.clear();
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=0;i<(1<<n);i++) ss.push_back(i);
		sort(ss.begin(),ss.end(),cmp);
		for(int i=2;i<=n;i++)
		{
			int fa;
			cin>>fa;
			g[fa].push_back(i);
		}
		if(n<=18)
		{
			dfs(1,0),ans=0;
//			cout<<dp[7][7]<<endl;
			for(int i=0;i<(1<<n);i++) ans=max(ans,dp[1][i]);
			cout<<ans<<endl;
			continue;
		}
		else cout<<n*(n+1)/2<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
18 17
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17
*/
