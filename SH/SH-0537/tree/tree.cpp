#include<bits/stdc++.h>
using namespace std;
int n,t,m;
int fa[8007],val[8007];
bool vis[8007];
vector<int> g[8007];
void dfs2(int u){
	for(auto v:g[u]){
		dfs2(v);
	}
	if(g[u].size()==0){
		if(!vis[fa[u]]){
			val[u]=0;
			int id=fa[u];
			while(id!=0){
				vis[id]=1;
				val[id]++;
				id=fa[id];
			}
		}else{
			if(fa[u]!=1) val[u]=val[fa[u]];
			else val[u]=0;
			int id=fa[u];
			while(id!=0){
				val[id]++;
				id=fa[id];
			}
		}
	}
}
void dfs1(int u){
	for(auto v:g[u]){
		dfs1(v);
		val[u]+=val[v];
	}
	if(g[u].size()==0){
		if(val[u]==0) val[u]=1;
		else val[u]=0;
	}else val[u]++;
}
int main(){
	freopen("tree.in","r",stdin);
	feropen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		fa[1]=0;
		val[1]=0;
		vis[1]=0;
		for(int i=2;i<=n;i++){
			val[i]=0;
			vis[i]=0;
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		dfs2(1);
		for(int i=1;i<=n;i++) cout<<val[i]<<' ';
		dfs1(1);
		cout<<val[1]<<endl;
		for(int i=1;i<=n;i++){
			while(g[i].size()) g[i].pop_back();
		}
	}
	return 0;
}

