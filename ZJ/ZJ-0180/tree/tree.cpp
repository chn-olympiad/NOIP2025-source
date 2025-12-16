#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=150,inf=0x3fffffffffffffff;
int n,m,fa[N],sz[N],dp[N][N][N];
vector<int>e[N];
void init(){
	
}
void getsz(int u){
	sz[u]=1;
	for(int v:e[u]){
		getsz(v);
		sz[u]+=sz[v];
	}
}
void dfs(int u){
	dp[u][0][1]=0;
	dp[u][1][0]=0;
	if(sz[u]==1) return;
	int sum=1;
	for(int v:e[u]){
		dfs(v);
		for(int i=0;i<=sz[v];i++){
			for(int j=0;j<=i;j++){
				for(int k=0;k<=sz[v]-i;k++){
					for(int I=0;I<=sum;I++){
						for(int J=0;J<=sum;J++){
							dp[u][I+i-j][max(J,k)+j]=max(dp[u][I+i-j][max(J,k)+j],dp[u][I][J]+dp[v][i][k]);
						}
					}
				}
			}
		}
		sum+=sz[v];
	}
	for(int j=0;j<=sz[u];j++){
		for(int k=0;k<=sz[u];k++) if(dp[u][j][k]>=0) dp[u][j][k]+=k;
	}
	// cout<<'#'<<u<<' '<<sz[u]<<'\n';
	// for(int j=0;j<=sz[u];j++){
	// 	for(int k=0;k<=sz[u]-j;k++) cout<<(dp[u][j][k]<0?-1:dp[u][j][k])<<' ';
	// 	cout<<'\n';
	// }
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		e[fa[i]].push_back(i);
	}
	getsz(1);
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++){
			for(int k=0;k<=n;k++) dp[i][j][k]=-inf;
		}
	}
	dfs(1);
	int ans=0;
	for(int j=0;j<=n;j++){
		for(int k=0;k<=n-j;k++) ans=max(ans,dp[1][j][k]);
	}
	cout<<ans<<'\n';
}
signed main(){
	assert(freopen("tree.in","r",stdin));
	assert(freopen("tree.out","w",stdout));
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	init();
	int T;
	cin>>T;
	while(T--) solve();
	return 0;
}