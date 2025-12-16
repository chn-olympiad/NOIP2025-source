#include<bits/stdc++.h>
using namespace std;
#define int long long
#define inf ((long long)(1e9))
#define pb push_back
#define N 370
int t,n,m,p[N],f[N][N],g[N][N],dp[N][N],maxx[N][N],sz[N];
vector<int> l[N];
inline void dfs(int x){
	sz[x]=1;
	for(auto v:l[x]){
		dfs(v);
		sz[x]+=sz[v];
	}
	for(int i=0;i<=n;i++){
		dp[x][i]=-inf;
		maxx[x][i]=-inf;
		for(int j=0;j<=n;j++){
			g[i][j]=-inf;
			f[i][j]=-inf;
		}
	}
	for(int i=0;i<=n;i++){
		g[0][i]=0;
	}
	for(auto v:l[x]){
		for(int i=n;i>=0;i--){
			for(int j=n;j>=0;j--){
				int l=f[i][j];
				for(int k=0;k<=min(i,1LL);k++){
					l=max(f[i][j],f[i-k][j]+max(0LL,maxx[v][j]-k));
				}
				if(i>=sz[v]){
					l=max(f[i][j],f[i-sz[v]][j]);
				}
				f[i][j]=max(l,g[i][j]+dp[v][j]);
				l=g[i][j];
				for(int k=0;k<=min(i,1LL);k++){
					l=max(l,g[i-k][j]+max(0LL,maxx[v][j]-k));
				}
				if(i>=sz[v]){
					l=max(l,g[i-sz[v]][j]);
				}
				g[i][j]=l;
			}
		}
	}
	dp[x][0]=maxx[x][0]=sz[x];
	for(int i=1;i<=n;i++){
		for(int k=0;k<=i-1;k++){
			dp[x][i]=max(dp[x][i],f[k][i-1-k]+i+1);
		}
		maxx[x][i]=max(maxx[x][i-1],dp[x][i]);
	}
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n-1;i++){
			cin>>p[i];
			l[p[i]].pb(i+1);
		}
		dfs(1);
		cout<<maxx[1][n]<<'\n';
		for(int i=1;i<=n;i++){
			l[i].clear();
		}
	}
	return 0;
}
