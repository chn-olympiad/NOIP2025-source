#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using PII=pair<int,int>;
using VI=vector<int>;
#define PB emplace_back
#define PPB pop_back
#define fi first
#define se second
#define MP make_pair
#define ALL(x) x.begin(),x.end()
#define endl '\n'

const int N=363,M=808;
int n,m;
// int dp[N][N],t[2][N],sz[N];
int sz[N];
VI g[N];
int dp[N][N][N];

void dfs(int x)
{
	sz[x]=1;
	memset(dp[x],0xc0,sizeof(dp[x]));
	dp[x][1][0]=0;
	for(int y:g[x])
	{
		dfs(y);
		for(int i=sz[x];i;i--)	
			for(int j=sz[x]-i;~j;j--)
				if(dp[x][i][j]>=0)
				{
					int t=dp[x][i][j];
					for(int k=sz[y];~k;k--)
						for(int l=sz[y]-k;~l;l--)
						{
							dp[x][i+k][max(j,l)]=max(dp[x][i+k][max(j,l)],t+dp[y][k][l]);
						}
				}
		sz[x]+=sz[y];
	}
	for(int i=sz[x];~i;i--)
		for(int j=sz[x];j;j--)dp[x][i][j]=max(dp[x][i][j],dp[x][i+1][j-1]);
	for(int i=sz[x];~i;i--)
		for(int j=sz[x];~j;j--)dp[x][i][j]+=j;
	// if(g[x].empty())return;
	// memset(t,0xc0,sizeof(t));
	// t[0][1]=0;
	// for(int y:g[x])
	// {
	// 	dfs(y);
	// 	for(int i=sz[x];i;i--)
	// 		for(int j=sz[y];~j;j--)
	// 			t[1][i+j]=max(t[1][i+j],t[1][i]+dp[y][j]);
	// 	for(int i=sz[x];i;i--)
	// 		for(int j=sz[y];~j;j--)
	// 			t[1][i]=max(t[1][i],t[0][i]+dp[y][j]+2*j);
	// 	for(int i=sz[x];i;i--)
	// 		for(int j=sz[y];~j;j--)
	// 			t[0][i+j]=max(t[0][i+j],t[0][i]+dp[y][j]);
	// 	sz[x]+=sz[y];
	// 	for(int i=sz[x];~i;i--)cerr<<x<<" "<<i<<" "<<t[1][i]<<endl;
	// }
	// dp[x][sz[x]+1]=dp[x][sz[x]+2]=-1e9;
	// for(int i=sz[x];~i;i--)dp[x][i]=max(dp[x][i+2]+1,t[1][i]),cerr<<x<<" "<<i<<" "<<dp[x][i]<<endl;
}

int main()
{
#ifndef LOCAL
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
#endif
	ios::sync_with_stdio(0),cin.tie(0);

	int _;cin>>_;while(_--)
{
	cin>>n>>m;
	for(int i=2,x;i<=n;i++)cin>>x,g[x].PB(i);
	dfs(1);
	// int ans=0;
	// for(int i=0;i<=n;i++)ans=max(ans,dp[1][i]+i);
	int ans=0;
	for(int i=1;i<=n;i++)ans=max(ans,dp[1][0][i]);
	cout<<ans<<endl;
	for(int i=1;i<=n;i++)g[i].clear();
}

	return 0;
}