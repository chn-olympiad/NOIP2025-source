#include<bits/stdc++.h>
using namespace std;
int t,n,m,p,dp[2][20][1<<18];
vector<int>g[20];
int mex(int x){
	for(int i=0;i<=n;i++)if(!((x>>i)&1))return i;
	return n+1;
}
void dfs(int x){
	for(int i=1;i<(1<<n);i<<=1)dp[0][x][i]=0;
	for(int y:g[x]){
		dfs(y);
		for(int i=1;i<(1<<n);i++)dp[1][x][i]=-1e9;
		for(int i=1;i<(1<<n);i++)
			for(int j=i;j;j=(j-1)&i)
				dp[1][x][j]=max(dp[1][x][j],dp[0][x][i]);
		for(int i=(1<<n)-1;i;i--)
			for(int j=i;j;j=(j-1)&i)
				dp[0][x][i]=max(dp[0][x][i],dp[1][x][i^j]+dp[0][y][j]);
	}
	for(int i=1;i<(1<<n);i++)dp[0][x][i]+=mex(i);
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=1;i<=n;i++)
		for(int j=0;j<(1<<(n+1));j++)
			dp[0][i][j]=dp[1][i][j]=-1e9;
	for(int i=2;i<=n;i++)cin>>p,g[p].push_back(i);
	dfs(1);
	int ans=0;
	for(int i=1;i<(1<<n);i++)ans=max(ans,dp[0][1][i]);
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)work();
	return 0;
}