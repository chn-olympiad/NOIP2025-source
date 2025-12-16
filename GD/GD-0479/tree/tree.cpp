#include<bits/stdc++.h>
using namespace std;
const int N=370;
int n,m,siz[N];
long long val[N][N],w[N][N];
bitset<N> f[N][N],g[N][N],h[N][N];
vector<int> e[N];
int find(bitset<N> f) {
	for(int i=0;i<N;i++) {
		if(f[i]==0) return i; 
	}
	return N;
}
void dfs(int u) {
	siz[u]=1;int mx=0;
	for(size_t i=0;i<e[u].size();i++) {
		int v=e[u][i];dfs(v);siz[u]+=siz[v];
		if(i==0) {
			for(int j=0;j<=siz[v];j++) {
				g[u][j]=f[v][j],w[u][j]=val[v][j];
			}
			mx=siz[v];
		}
		else {
			for(int j=0;j<=mx;j++) {
				for(int k=0;k<=siz[v];k++) {
					int mex=find(g[u][j]|f[v][k]);
					if(w[u][mex]<w[u][j]+val[v][k]) {
						h[u][mex]=g[u][j]|f[v][k],w[u][mex]=w[u][j]+val[v][k];
					}
				}
			}
			mx=max(mx,siz[v]);
			for(int j=0;j<=mx;j++) g[u][j]=h[u][j];
		}
	}
	if(siz[u]==1) {
		f[u][0][1]=1,f[u][1][0]=1;
		val[u][0]=0,val[u][1]=1;
	}
	else {
		for(int i=0;i<=siz[u];i++) {
			bitset<N> F;F.reset();F[i]=1;
			for(int j=0;j<=mx;j++) {
				int mex=find(g[u][j]|F);
				if(val[u][mex]<w[u][j]+mex) f[u][mex]=g[u][j]|F,val[u][mex]=w[u][i]+mex;
			}
		}
	}
}
int main() {
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			e[i].clear();
			for(int j=0;j<=n;j++) f[i][j].reset(),val[i][j]=0;
		}
		for(int i=2;i<=n;i++) {
			int x;cin>>x;
			e[x].emplace_back(i);
		}
		dfs(1);long long ans=0;
		for(int i=0;i<=n;i++) ans=max(ans,val[1][i]);
		cout<<ans<<"\n";
	}
	return 0;
}
