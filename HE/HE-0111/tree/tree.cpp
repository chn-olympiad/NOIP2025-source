#include<bits/stdc++.h>
#define int long long
#define Xuanbo return 0
using namespace std;
const int N=8010;
int T;
int n,m;
vector<int> g[N];
int fa[N],dep[N],siz[N],son[N];
void dfs1(int u,int f){
	fa[u]=f;
	dep[u]=dep[f]+1;
	siz[u]=1;
	for(int v:g[u]){
		if(v==f)continue;
		dfs1(v,u);
		siz[u]+=siz[v];
		if(siz[v]>siz[son[u]])son[u]=v;
	}
}
int dfn[N],top[N],tim;
void dfs2(int u,int t){
	top[u]=t;
	dfn[u]=++tim;
	if(son[u])dfs2(son[u],t);
	for(int v:g[u]){
		if(v==fa[u]||v==son[u])continue;
		dfs2(v,v);
	}
}
int val[N];
int ans;
void dfs(int u){
	//cout<<"u:"<<u<<" dep:"<<dep[u]<<'\n';
	if(dep[u]==m&&g[u].size()>1){//叶子节点的父亲 
		val[u]=siz[u];
		ans+=val[u];
		ans++;//cout<<"u:"<<u<<'\n';
		return;
	}else if(g[u].size()==1&&u!=1){//叶子
		val[u]=siz[u];
		ans+=val[u];
		return;
	}
	for(int v:g[u]){
		if(v==fa[u])continue;
		dfs(v);
	}
	//cout<<"u:"<<u<<" son:"<<son[u]<<"val:"<<val[son[u]]<<'\n';
	val[u]=val[son[u]]+1;
	ans+=val[u];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(cin>>T;T;T--){
		cin>>n>>m;
		for(int u=2;u<=n;u++){
			int f;cin>>f;
			g[u].push_back(f);
			g[f].push_back(u);
		}
		dfs1(1,0);
		dfs2(1,1);
		dfs(1);
//		for(int u=1;u<=n;u++){
//			cout<<u<<":"<<val[u]<<'\n';
//		}
		cout<<ans<<'\n';
		for(int u=1;u<=n;u++)g[u].clear();
		memset(val,0,sizeof val);
		for(int u=1;u<=n;u++){
			fa[u]=0,dep[u]=0,siz[u]=0,son[u]=0,dfn[u]=0,tim=0,ans=0,top[u]=0;
		}
	}
	Xuanbo;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
6 1
1 1 1 1 1

1
13 12
1 1 2 2 3 3 4 1 9 10 1 12

1
7 2
1 2 2 2 2 2 
*/
