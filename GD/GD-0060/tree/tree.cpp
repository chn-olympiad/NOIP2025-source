#include<bits/stdc++.h>
using namespace std;
#define MAXN 505
int n,m;
vector<int>e[MAXN];
int f[MAXN][MAXN][MAXN],g[MAXN][MAXN],sz[MAXN];
void dfs(int u){
	sz[u]=1;
	f[u][0][1]=0;
	for(auto v:e[u]){
		dfs(v);
	}
	sort(e[u].begin(),e[u].end(),[&](int x,int y){return sz[x]>sz[y];});
	for(auto v:e[u]){
		int t=sz[u]+sz[v];
		for(int j=0;j<=t;++j)for(int k=0;k<=t;++k)g[j][k]=-1e8;
		for(int i=0;i<=sz[u];++i){
			for(int j=0;j<=sz[u];++j)if(f[u][i][j]>=0){
				for(int k=0;k<=sz[v];++k){
					for(int l=0;l<=sz[v];++l)if(f[v][k][l]>=0){
						int i1=max(i,k),j1=j+l;
						g[i1][j1]=max(g[i1][j1],f[u][i][j]+f[v][k][l]);
					}
				}
			}
		}
		sz[u]+=sz[v];
		for(int j=0;j<=t;++j)for(int k=0;k<=t;++k)f[u][j][k]=g[j][k];
	}
	for(int j=0;j<=sz[u];++j)for(int k=0;k<=sz[u];++k){
		for(int t=0;t<=k;++t)f[u][j+t][k-t]=max(f[u][j+t][k-t],f[u][j][k]);
	}
	for(int j=0;j<=sz[u];++j)for(int k=0;k<=sz[u];++k)if(f[u][j][k]>=0){
		f[u][j][k]+=j;
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;++i)e[i].clear();
	for(int i=0;i<=n;++i){
		for(int j=0;j<=n;++j)
		for(int k=0;k<=n;++k)f[i][j][k]=-1e8;
	}
	for(int i=2,p;i<=n;++i){
		cin>>p;
		e[p].emplace_back(i);
	}
	dfs(1);
	int mx=0;
	for(int i=0;i<=n;++i)for(int j=0;j<=n;++j)mx=max(mx,f[1][i][j]);
	cout<<mx<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;cin>>t;while(t--)solve();
}
