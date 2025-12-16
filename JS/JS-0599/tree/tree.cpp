#include<bits/stdc++.h>
#define N 365
using namespace std;
const int inf=1e9;
int dp[N][N][N],mx[N][N][N],si[N],n,tmp[N],m;
vector<int>v[N];
void dfs(int x,int y){
	si[x]=1;//cout<<x;
	for(int j=0;j<=n;j++)for(int k=0;k<=n;k++)dp[x][j][k]=-inf;
	dp[x][0][0]=0;dp[x][1][0]=0;
	dp[x][1][1]=-inf;dp[x][0][1]=0;
	for(int i=0;i<v[x].size();i++)if(v[x][i]!=y){
		int vv=v[x][i];
		dfs(vv,x);
		int t=max(si[x],si[vv]);
		for(int i=0;i<=t;i++)for(int j=0;j<=t;j++){
			mx[x][i][j]=dp[x][i][j];mx[vv][i][j]=dp[vv][i][j];
			if(i)mx[x][i][j]=max(mx[x][i][j],mx[x][i-1][j]),mx[vv][i][j]=max(mx[vv][i][j],mx[vv][i-1][j]);
		}for(int i=0;i<=t;i++){
			for(int j=0;j<=si[x]+si[vv];j++)tmp[j]=-inf;
			for(int j=0;j<=si[x]-i;j++)if(dp[x][i][j]>=0)for(int k=0;k<=si[vv];k++)tmp[j+k]=max(tmp[j+k],dp[x][i][j]+mx[vv][i][k]);
			for(int j=0;j<=si[vv]-i;j++)if(dp[vv][i][j]>=0)for(int k=0;k<=si[x];k++)tmp[j+k]=max(tmp[j+k],dp[vv][i][j]+mx[x][i][k]);
			for(int j=0;j<=si[x]+si[vv];j++)dp[x][i][j]=max(dp[x][i][j],tmp[j]);
		}si[x]+=si[vv];
	}for(int i=0;i<=si[x];i++)for(int j=1;j<=si[x];j++)dp[x][i+1][j-1]=max(dp[x][i+1][j-1],dp[x][i][j]);
	for(int i=0;i<=si[x];i++)for(int j=0;j<=si[x];j++)dp[x][i][j]+=i;
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)v[i].clear();
	for(int i=2,f;i<=n;i++)scanf("%d",&f),v[f].push_back(i);
	dfs(1,0);
	int ans=0;for(int i=0;i<=n;i++)ans=max(ans,dp[1][i][0]);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}