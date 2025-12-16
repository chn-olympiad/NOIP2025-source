#include<bits/stdc++.h>
using namespace std;
const int MAXN=8005,MAXM=305;
int n,m,fa[MAXN],f[MAXN][55][55],g[MAXM][MAXM][MAXM];
vector <int> G[MAXN];
void dfs(int u) {
	for(int v:G[u]) dfs(v);
	for(int x=1;x<=m;++x) for(int y=x;y<=m;++y) {
		int s=y,mx=0;
		for(int v:G[u]) s+=f[v][1][y],mx=max(mx,f[v][x+1][max(x+1,y)]-f[v][1][y]);
		f[u][x][y]=s+mx;
	}
}
void dfs2(int u) {
	for(int v:G[u]) dfs2(v);
	for(int x=1;x<=m;++x) for(int y=x;y<=m;++y) {
		int s=y,mx=0;
		for(int v:G[u]) s+=g[v][1][y],mx=max(mx,g[v][x+1][max(x+1,y)]-g[v][1][y]);
		g[u][x][y]=s+mx;
	}
}
void solve() {
	cin>>n>>m,++m,memset(f,0,sizeof(f)),memset(g,0,sizeof(g));
	for(int i=1;i<=n;++i) G[i].clear();
	for(int i=2;i<=n;++i) cin>>fa[i],G[fa[i]].push_back(i);
	if(m<=50) dfs(1),cout<<f[1][1][1]<<"\n";
	else dfs2(1),cout<<g[1][1][1]<<"\n";
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int _; cin>>_;
	while(_--) solve();
	return 0;
}
