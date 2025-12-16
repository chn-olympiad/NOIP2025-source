#include <bits/stdc++.h>
#define MAXN 5010
using namespace std;
int n,m,dep[MAXN],fa[MAXN],son[MAXN],sz[MAXN],F,maxn[MAXN],val[MAXN],ans,leaf[MAXN];
int f[MAXN];
vector<int>G[MAXN];
bool vis[MAXN];
void dfs1(int u) {
	sz[u]=1;
	son[u]=-1;
	if (G[u].size()==0) leaf[u]=1;
	for (auto v:G[u]) {
		if (dep[v]) continue;
		dep[v]=dep[u]+1;
		fa[v]=u;
		dfs1(v);
		sz[u]+=sz[v];
		leaf[u]+=leaf[v];
		if (son[u]==-1||sz[v]>sz[son[u]]) son[u]=v;
	}
}
void dfs2(int u) {
	if (son[u]==-1){
		if (u==son[fa[u]]) f[u]++;
		maxn[fa[u]]++;
		return ;
	}
	for (auto v:G[u]) {
		dfs2(v);
		f[u]+=f[v]+1;
	}
	if (f[u]>(dep[u]-1)*sz[u]) {
		maxn[u]=sz[u]-1;
	}
	else {
		maxn[fa[u]]+=sz[u]+1;
	}
}
void dfs3(int u, bool flag) {
	if (G[u].size()==0&&!flag) {
		ans++;
		return ;
	} 
	for (auto v:G[u]) {
		if (vis[u]==true) {
			dfs3(v,true);
		}
		else dfs3(v,false);
	}
}
void solve() {
	ans=0;
	for (int i=1;i<=n;i++) {
		G[i].clear();
		f[i]=vis[i]=leaf[i]=sz[i]=maxn[i]=dep[i]=fa[i]=son[i]=0;
	}
	cin >> n >> m;
	for (int i=2;i<=n;i++) {
		cin >> F;
		G[F].push_back(i); 
	}
	dep[1]=1;
	dfs1(1);
	dfs2(1);
	//dfs3(1,0);
	for (int i=1;i<=n;i++) {
		ans+=maxn[i];
	}
	cout<<ans<<'\n';
} 
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--) solve();
	return 0;
}
