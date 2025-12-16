#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,_,f[8005],dp[25][1<<18],dp1[1<<18],ans;
vector<int>g[25];
void dfs(int x){
	for(int i=0;i<(1<<n);i++)dp1[i]=-0x3f3f3f3f;
	dp1[0]=0;
	for(int i=0;i<g[x].size();i++){
		int u=g[x][i];
		dfs(u);
		for(int j=(1<<n)-1;j>=0;j--)
			for(int k=j;k;k=(k-1)&j){
				dp1[j]=max(dp1[j],dp1[j^k]+dp[u][k]);
			}
	}
	for(int i=0;i<(1<<n);i++)dp[x][i]=dp1[i];
	for(int i=(1<<n)-1;i>=0;i--)
		for(int j=0;j<n;j++)
			if((i&(1<<j))==0)dp[x][i^(1<<j)]=max(dp[x][i^(1<<j)],dp[x][i]);
	for(int i=0;i<(1<<n);i++){
		int j=0;
		while(i&(1<<j))j++;
		dp[x][i]+=j;
	}
}
void solve(){
	cin>>n>>_;
	for(int i=0;i<=n;i++)
		for(int j=0;j<(1<<n);j++)dp[i][j]=-0x3f3f3f3f;
	for(int i=0;i<=n;i++)dp[i][0]=0;
	for(int i=2;i<=n;i++){
		cin>>f[i];
		g[f[i]].push_back(i);
	}
	dfs(1);
	ans=0;
	for(int i=0;i<(1<<n);i++)ans=max(ans,dp[1][i]);
	cout<<ans<<'\n';
	for(int i=1;i<=n;i++)g[i].clear();
	return;
}
int main(){
	freopen("tree1.in","r",stdin);
//	freopen("tree.out","w",stdout);
	int T;cin>>T;while(T--)solve();
	return 0;
}
