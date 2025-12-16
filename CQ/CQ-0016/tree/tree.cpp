#include<bits/stdc++.h>
using namespace std;
const int N=8005,inf=3e8;
int T,n,m,sz[N],g[N][N];
vector<int> G[N];
vector<vector<int>> f[N];
inline void Cmax(int &x,int y){x<y?x=y:0;}
void dfs(int p){
	sz[p]=1;
	for(int v:G[p]) dfs(v),sz[p]+=sz[v];
	vector<vector<int>> ().swap(f[p]);
	f[p].resize(sz[p]+1);
	for(int i=0;i<=sz[p];++i) f[p][i].resize(sz[p]-i+1,-inf);
	f[p][1][0]=0;
	sz[p]=1;
	int mxs=0;
	for(int v:G[p]){
		for(int i=0;i<=sz[p];++i)
		for(int j=0;j<=sz[p]-i&&j<=mxs;++j)if(f[p][i][j]>=0){
			for(int k=0;k<=sz[v];++k) Cmax(g[i+k][j],f[p][i][j]+f[v][k][0]);
			if(!j){
				for(int x=0;x<=sz[v];++x)
				for(int y=0;y<=sz[v]-x;++y) Cmax(g[i+x][y],f[p][i][j]+f[v][x][y]);
			}
		}
		sz[p]+=sz[v],mxs=max(mxs,sz[v]);
		for(int i=0;i<=sz[p];++i)
		for(int j=0;i+j<=sz[p]&&j<=mxs;++j) f[p][i][j]=g[i][j],g[i][j]=-inf;
	}
	for(int i=sz[p];~i;--i)
	for(int j=sz[p]-i;~j;--j){
		if(~f[p][i][j]) f[p][i][j]+=j;
		if(j) Cmax(f[p][i][j],f[p][i+1][j-1]+1);
		if(j+1<=sz[p]-i) Cmax(f[p][i][j],f[p][i][j+1]);
		if(j<=sz[p]-(i+1)) Cmax(f[p][i][j],f[p][i+1][j]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(int i=0;i<N;++i)
	for(int j=0;j<N;++j) g[i][j]=-inf;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			int fa;cin>>fa;
			G[fa].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;++i) ans=max(ans,f[1][0][i]);
		cout<<ans<<'\n';
		for(int i=1;i<=n;++i) G[i].clear();
	}
	return 0;
}

