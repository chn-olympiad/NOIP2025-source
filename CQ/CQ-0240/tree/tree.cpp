#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll dp[8005][8005],siz[8005],mx[8005],mx2[8005],n,m,p;
vector<int> edge[8005];
void dfs(int u){
	siz[u]=1;
	for(int i:edge[u]){
		dfs(i);
		siz[u]+=siz[i];
	}
	sort(edge[u].begin(),edge[u].end(),[](int a,int b){return siz[a]>siz[b];});
	for(int i:edge[u]){
		memset(mx,0,sizeof(mx));memset(mx2,0,sizeof(mx2));
		mx[0]=dp[u][0];mx2[0]=dp[i][0];
		for(int j=1;j<=n;j++)mx[j]=max(mx[j-1],dp[u][j]),mx2[j]=max(mx2[j-1],dp[i][j]);
		for(int j=n;~j;j--){
			ll ans=dp[u][j];
			if(dp[i][j])ans=max(ans,dp[i][j]+mx[j]);
			if(dp[u][j])ans=max(ans,dp[u][j]+mx2[j]);
			if(j>=siz[i])ans=max(ans,dp[u][j-siz[i]]);
			dp[u][j]=ans;
		}
	}
	for(int i=n;i;i--)dp[u][i]=dp[u][i-1];
	dp[u][0]=siz[u]-1;
	for(int i=n;~i;i--)if(dp[u][i]||!i)dp[u][i]+=i+1;
//	cout<<u<<":\n";
//	for(int i=0;i<=10;i++)cout<<dp[u][i]<<' ';cout<<'\n';
} 
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)edge[i].clear();
	for(int i=2;i<=n;i++){
		cin>>p;
		edge[p].push_back(i);
	}
	memset(dp,0,sizeof(dp));
	dfs(1);
	ll ans=0;
	for(int i=0;i<=n;i++)ans=max(dp[1][i],ans);
	cout<<ans<<'\n';
}
int main() {
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}
//dp假了，难受，希望多点分吧。qwq 
