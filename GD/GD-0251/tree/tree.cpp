#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
	int n,m; cin>>n>>m;
	vector<vector<int>> g(n+1);
	for(int i=2;i<=n;i++){
		int u; cin>>u;
		g[u].push_back(i);
	}
	vector<vector<int>> dp(n+1,vector<int>(n+1,0));
	vector<int> sum(n+1,0),val(n+1,0);
	vector<int> siz(n+1,0),vec(n+1,0);
	auto dfs=[&](auto self,int u,int pre,int dep)->void{
		dp[u][0]=1; siz[u]=1; vec[u]=1;
		for(int v:g[u]){
			self(self,v,u,dep+1);
			siz[u]+=siz[v];
		}
		for(int v:g[u]){
			vec[u]=max(vec[u],vec[v]+siz[u]);
		}
		for(int i=1;i<siz[u];i++){
			dp[u][i]=max(dp[u][i],siz[u]+1);
		}
		dp[u][siz[u]-1]=max(dp[u][siz[u]-1],vec[u]);
		for(int v:g[u]){
			for(int i=1;i<=n;i++){
				if(i-1<siz[v]){
					dp[u][i]=max(dp[u][i],sum[u]-val[v]+dp[v][i-1]+i+1);
				}
			}
		}
		for(int i=0;i<=n;i++){
			val[u]=max(val[u],dp[u][i]);
		}
		sum[pre]+=val[u];
	};
	dfs(dfs,1,0,0);
	int ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,dp[1][i]);
	}
	cout<<ans<<"\n";
	//cout<<dp[1][4]<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int t; cin>>t;
	while(t--) solve();
	return 0;
}
