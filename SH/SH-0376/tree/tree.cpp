#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int n,m,sz[N],dfn[N],tot=0,rk[N];
vector<int> g[N];
int a[N];
int vis[N],ans=0;
inline void check(){
	int res=0;
	for(int i=1;i<=n;i++){
		for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++){
			vis[a[rk[j]]]=1;
		}
		int t=0;
		while(vis[t]) t++;
		res+=t;
		for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++){
			vis[a[rk[j]]]=0;
		}
	}
	ans=max(ans,res);
}
void dfs2(int u){
	sz[u]=1;dfn[u]=++tot;rk[tot]=u;
	for(int v:g[u]){
		dfs2(v);sz[u]+=sz[v];
	}
	
}
void dfs(int u){
	if(u>n){
		check();
		return;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		dfs(u+1);
	}
	return;
}
inline void MAIN(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		g[i].clear();
	}
	tot=0;ans=0;
	for(int i=2;i<=n;i++){
		int p;cin>>p;
		g[p].push_back(i);
	}
	dfs2(1);
	dfs(1);
	cout<<ans<<'\n';
	return;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--) MAIN();
	return 0;
}
