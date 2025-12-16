#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int _,n,m,fa[N];
vector<int>v[N];
int sz[N],dep[N],mxdep[N],son[N];
void dfs(int u,int la){
	sz[u]=1;dep[u]=dep[la]+1;
	mxdep[u]=dep[u];
	for(auto e:v[u]){
		dfs(e,u);
		sz[u]+=sz[e];
		if(mxdep[e]>mxdep[u]){
			mxdep[u]=mxdep[e];
			son[u]=e;
		}
	}
	return;
}
int dfs2(int u,int la){
	int ret1=0;
	if(mxdep[u]-dep[u]==1){
		if(sz[u]-1>=1)ret1++;
		ret1+=sz[u];
		return ret1;
	}
	int mx=0;
	for(auto e:v[u]){
		ret1+=dfs2(e,u);
		mx=max(mx,sz[e]);
	}
	ret1+=mx+1;
	return ret1;
}
signed main(){
	cout<<(&uu-&ee)/1048576.0<<endl;
	_=read();
	while(_--){
		n=read();m=read();
		for(int i=2;i<=n;i++){
			fa[i]=read();
			v[fa[i]].push_back(i);
		}
		dfs(1,0);
		for(int i=1;i,+;n)
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
	}
	return 0;
}
