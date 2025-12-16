#include <bits/stdc++.h>
using namespace std;
bool _;
int n,m,ans;
int sz[8020];
int dp[365][365][365];
int tmp[365][365];
int tmp2[1020];
vector<int> e[8020];
void dfs1(int x)
{
	dp[x][0][1]=0;
	sz[x]=1;
	for(int v:e[x])
	{
		dfs1(v);
		memset(tmp,-0x3f,sizeof(tmp));
		for(int i=0;i<=sz[x];i++) for(int j=0;j<=sz[x];j++)
		for(int k=0;k<=sz[v];k++) for(int l=0;l<=sz[v];l++)
		{
			tmp[max(i,k)][j+l]=max(tmp[max(i,k)][j+l],dp[x][i][j]+dp[v][k][l]);
		}
		memcpy(dp[x],tmp,sizeof(dp[x]));
		sz[x]+=sz[v];
	}
	memset(tmp2,-0x3f,sizeof(tmp2));
	//~ for(int i=0;i<=sz[x];i++) for(int j=0;j<=sz[x];j++) tmp2[i+j]=max(tmp2[i+j],dp[x][i][j]);
	//~ memcpy(tmp,dp[x],sizeof(tmp));
	//~ memset(dp[x],-0x3f,sizeof(dp[x]));
	//~ for(int i=0;i<=sz[x];i++) for(int j=0;j<=sz[x];j++) dp[x][i][j]=max(dp[x][i][j],tmp2[i+j]+i);
	//~ for(int i=0;i<=sz[x];i++) for(int j=0;j<=sz[x];j++) for(int k=0;k<=i&&j+k<=sz[x];k++) dp[x][i][j]=max(dp[x][i][j],tmp[i-k][j+k]+i);
	for(int i=0;i<=sz[x];i++) for(int j=0;j<=sz[x];j++)
	{
		tmp2[i+j]=max(tmp2[i+j],dp[x][i][j]);
		dp[x][i][j]=tmp2[i+j]+i;
	}
	//~ for(int i=0;i<=sz[x];i++) for(int j=0;j<=sz[x];j++) printf("dp[%d][%d][%d]=%d\n",x,i,j,dp[x][i][j]);
	//~ dp[x][i][j] <- dp[x][i+k][j-k]+(i+k)
}
int solve()
{
	cin>>n>>m;ans=0;
	for(int i=1;i<=n;i++) e[i].clear();
	memset(dp,-0x3f,sizeof(dp));
	for(int i=2,x;i<=n;i++) scanf("%d",&x),e[x].push_back(i);
	dfs1(1);
	for(int i=0;i<=n;i++) ans=max(ans,dp[1][i][0]);
	return ans;
}
bool __;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) cout<<solve()<<endl;
}
