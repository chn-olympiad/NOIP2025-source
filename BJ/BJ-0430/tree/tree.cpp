#include<bits/stdc++.h>
using namespace std;
const int MAXN=400;
int n,m,sz[MAXN],dp[MAXN][MAXN][MAXN],p[MAXN],f[MAXN][MAXN],t;
void solve()
{
	memset(dp,0,sizeof(dp));
	memset(sz,0,sizeof(sz));
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>p[i];
	memset(dp,-0x3f,sizeof(dp));
	for(int i=1;i<=n;i++) dp[i][0][0]=0;
	for(int i=n;i>0;i--)
	{
		int u=p[i];
		// for(int j=0;j<=sz[i];j++)
		// 	for(int k=0;k+j<=sz[i];k++)
		// 		cout<<i<<' '<<j<<' '<<k<<' '<<dp[i][j][k]<<endl;
		sz[i]++;
		for(int j=0;j<=sz[i];j++)
			for(int k=sz[i];k>0;k--) dp[i][j][k]=dp[i][j][k-1];
		for(int j=0;j<sz[i];j++)
			for(int k=1;k+j<=sz[i];k++)
				dp[i][j+1][k-1]=max(dp[i][j+1][k-1],dp[i][j][k]);
		memset(f,-0x3f,sizeof(f));
		for(int j=0;j<=sz[u];j++)
			for(int k=0;k+j<=sz[u];k++) f[j][k]=dp[u][j][k];
		memset(dp[u],-0x3f,sizeof(dp[u]));
		for(int j=sz[i];j>=0;j--)
		{
			for(int k=0;k+j<=sz[i];k++)
			{
				dp[i][j][k]+=j;
				// cout<<i<<' '<<j<<' '<<k<<' '<<dp[i][j][k]<<endl;
				dp[i][0][k]=max(dp[i][0][k],dp[i][j][k]);
				for(int l=0;l<=sz[u];l++)
				{
					dp[u][j][l+k]=max(dp[u][j][l+k],f[0][l]+dp[i][j][k]);
					dp[u][0][l+k]=max(dp[u][0][l+k],dp[u][j][l+k]);
				}
			}
		}
		for(int j=0;j<=sz[u];j++)
		{
			for(int k=0;k+j<=sz[u];k++)
			{
				for(int l=0;l<=sz[i];l++)
				{
					dp[u][j][k+l]=max(dp[u][j][k+l],f[j][k]+dp[i][0][l]);
					// cout<<u<<' '<<i<<' '<<j<<' '<<k<<' '<<l<<' '<<f[j][k]<<' '<<dp[i][0][l]<<' '<<dp[u][j][k+l]<<endl;
					dp[u][0][k+l]=max(dp[u][0][k+l],dp[u][j][k+l]);
				}
			}
		}
		sz[u]+=sz[i];
	}
	cout<<dp[1][0][0]<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) solve();
	return 0;
}