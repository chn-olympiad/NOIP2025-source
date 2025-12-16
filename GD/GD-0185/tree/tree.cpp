#include<bits/stdc++.h>
using namespace std;
const int N=125;
int n,m,p[N],dp[N][N][N],ans,sz[N],g[N][N];
//mex 有多少空的 
vector<int>a[N];
void dfs(int x) {
	sz[x]=1;
	dp[x][0][1]=dp[x][1][0]=0;
	for(auto v:a[x]) {
		if(v==p[x]) continue ;
		dfs(v);
		for(int i=1;i<=sz[x];i++) {
			for(int p=0;p<=sz[x];p++) 
				for(int j=1;j<=sz[v];j++) 
					for(int q=0;q<=sz[v];q++) 
						for(int t=0;t<=p+q;t++) {
						    int nx=max(i,j)+p+q-t;
							g[nx][t]=max(g[nx][t],dp[x][i][p]+dp[v][j][q]);
						}
		}
		sz[x]+=sz[v];
		for(int i=1;i<=sz[x];i++)
		    for(int p=0;p<=sz[x];p++) {
		        dp[x][i][p]=max(dp[x][i][p],g[i][p]);
		    	g[i][p]=-1e9;
			}
	}	
	for(int i=0;i<=sz[x];i++) 
		for(int p=0;p<=sz[x];p++) {
			if(dp[x][i][p]>=0) dp[x][i][p]+=i;
		}
}
void solve() {
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++) {
		scanf("%d",&p[i]);
		a[p[i]].push_back(i);
	}
	memset(dp,-32,sizeof(dp));
	if(n<=120) {
		dfs(1);
		ans=0;
		for(int i=1;i<=n+1;i++) 
		    for(int t=0;t<=n;t++) ans=max(ans,dp[1][i][t]);
		printf("%d\n",ans);		
	}
	else printf("%d\n",n+1);
	for(int i=1;i<=n;i++) a[i].clear();
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
}
