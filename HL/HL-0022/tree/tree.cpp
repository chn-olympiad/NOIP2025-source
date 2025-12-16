#include<bits/stdc++.h>
using namespace std;
int T,n,m,p[8005];
int a[8005][3000];
long long dp[8005][805];
int f[8005][805];
int vis[8005];
void dfs(int u){//思路就是这样，细节应该不对，没时间了
	if(!a[u][0])dp[u][0]=1,vis[u]=1;
	if(vis[u])return;
	vis[u]=1;
	int t=0;
	for(int i=1;i<=a[u][0];i++){
		int v=a[u][i];
		dfs(v);
		vis[u]=max(vis[u],vis[v]+t+1);
		t=max(t,vis[v]);
	}
	for(int i=1;i<=a[i][0];i++){
		int v=a[u][i];
		for(int d=vis[u];d>=0;d--){
			if(dp[u][d]=0){
				dp[u][d]=dp[u][d-vis[v]];
				continue;
			}
			dp[u][d]=max(dp[u][d]+dp[v][d-f[u][d]],dp[u][d-vis[v]]);
		}
	}
}
int main(){//执行树上分层dp
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		memset(a,0,sizeof(a));
		memset(dp,0,sizeof(dp));
		for(int i=2;i<=n;i++){
			cin>>p[i];
			a[p[i]][0]++;
			a[p[i]][a[p[i]][0]]=i;
		}
		dfs(1);
		long long ans=0;
		for(int i=1;i<=vis[1];i++){
			ans=max(ans,dp[1][i]);
		}
		cout<<ans<<endl;
	}
	return 0;
}