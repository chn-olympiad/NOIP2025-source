#include<bits/stdc++.h>
#define MAXN 10005
using namespace std;
int t;
int n,m;
int fa[MAXN];
int dep[MAXN];
int siz[MAXN];
int w[MAXN];
bool isleaf[MAXN];
int val[MAXN];
vector<int> child[MAXN];
void dfs1(int u){
	siz[u]=1;
	dep[u]=dep[fa[u]]+1;
	if (isleaf[u]) return;
	for (int v:child[u]){
		if (v==fa[u]) continue;
		dfs1(v);
		siz[u]+=siz[v];
	}
	return;
}
void dfs(int u,int root){
	if (isleaf[u]){
		val[u]=0;
		w[u]=1;
		return;
	}
	val[u]=0;
	w[u]=0;
	bool chance=1;
	for (int v:child[u]){
		if (v==fa[u]) continue;
		dfs(v,root);
		if (w[v]<siz[v]*(dep[u]-dep[root]+1)){
			val[u]+=siz[v];
			if (isleaf[v]&&chance){
                w[u]++;
                chance=0;
			}
		}else{
			w[u]+=w[v];
			val[u]=max(val[u],val[v]+1);
		}
	}
	w[u]+=val[u]+1;
	return;
}
void dfs2(int u){
	if (isleaf[u]){
		dfs(u,u);
		return;
	}
	for (int v:child[u]){
		if (v==fa[u]) continue;
		dfs2(v);
	}
	dfs(u,u);
	return;
}
int main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while (t--){
		cin>>n>>m;
		memset(w,0,sizeof(w));
		memset(val,0,sizeof(val));
		memset(isleaf,1,sizeof(isleaf));
		memset(siz,0,sizeof(siz));
		memset(dep,0,sizeof(dep));
		fa[1]=0;
		for (int i=2;i<=n;i++){
			cin>>fa[i];
			child[fa[i]].push_back(i);
			isleaf[fa[i]]=0;
		}
		dfs1(1);
        dfs2(1);
		cout<<w[1]<<'\n';
		for (int i=1;i<=n;i++){
			child[i].clear();
		}
	}

	return 0;

}