#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=4e3+5;
const int inf=1e9;
int n,m;
vector<int> T[maxn];
int dp[maxn][maxn],siz[maxn];
int f[2][maxn][maxn];
void dfs(int u){
	if(T[u].empty()){
		siz[u]=1;
		dp[u][0]=1;
		return;
	}
	for(int v:T[u]) dfs(v);
	sort(T[u].begin(),T[u].end(),[](int x,int y){return siz[x]<siz[y];});
	f[0][0][0]=0;
	int c=0,len=1;
	siz[u]=1;
	for(int v:T[u]){
		for(int i=0;i<siz[v];i++) for(int j=0;j<siz[u]+siz[v];j++) f[c^1][i][j]=-inf;
		for(int i=0;i<len;i++){
			for(int j=0;j<siz[u];j++){
				f[c^1][i][j+siz[v]]=max(f[c^1][i][j+siz[v]],f[c][i][j]);
				for(int k=0;k<siz[v];k++) f[c^1][max(i,k)][j]=max(f[c^1][max(i,k)][j],f[c][i][j]+dp[v][k]);
			}
		}
		siz[u]+=siz[v],len=siz[v],c^=1;
	}
	for(int i=0;i<siz[u];i++) dp[u][i]=-inf;
	for(int i=0;i<len;i++){
		for(int j=0;j<siz[u];j++){
			// cout<<u<<' '<<i<<' '<<j<<' '<<f[c][i][j]<<'\n';
			dp[u][i+j+1]=max(dp[u][i+j+1],f[c][i][j]+i+j+2);
		}
	}
	dp[u][siz[u]-1]=max(dp[u][siz[u]-1],f[c][0][siz[u]-1]+siz[u]);
	// for(int i=0;i<siz[u];i++) cout<<u<<' '<<i<<' '<<dp[u][i]<<'\n';
}
void clear(){
	for(int i=1;i<=n;i++) T[i].clear(),siz[i]=0;
	for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) dp[i][j]=f[0][i][j]=f[1][i][j]=0;
}
void mymain(){
	clear();
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int p; cin>>p;
		T[p].push_back(i);
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<n;i++) ans=max(ans,dp[1][i]);
	cout<<ans<<'\n';
}
signed main(){
	assert(freopen("tree.in","r",stdin));
	assert(freopen("tree.out","w",stdout));
	cin.tie(0),cout.tie(0);
	int _; cin>>_;
	while(_--) mymain();
	// cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
	return 0;
}