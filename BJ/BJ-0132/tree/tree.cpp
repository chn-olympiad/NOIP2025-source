#include<bits/stdc++.h>
using namespace std;
vector<int> g[8005];
int fa[8005],dp[8005],f[8005],ff,siz[8005],m,n;
bool son[8005],lst[8005];
void init(int u){
	siz[u]=1;
	for(auto v:g[u]){
		if(v==fa[u]) continue;
		init(v);
		if(!son[v]) lst[u]=0;
		siz[u]+=siz[v];
	}
	if(siz[u]==1) f[u]=0,son[u]=1,lst[u]=0;
}
void dfs(int u){
	if(lst[u]){
		dp[u]=siz[u]+1;
		return ;
	} 
	for(auto v:g[u]){
		if(v==fa[u]) continue;
		dfs(v);
		dp[u]=max(dp[u],dp[v]+siz[u]);
	}
}
void dfss(int u){
	if(son[u]){
		return ;
	}
	if(lst[u]){
		f[u]=siz[u]-1;
		return ;
	}
	int maxx=0;
	for(auto v:g[u]){
		if(v==fa[u]) continue;
		dfss(v);
		maxx=max(maxx,f[v]);
	}
	f[u]=maxx+1;
}
void calc(int u){
	if(lst[u]){
		ff+=siz[u]+1;
		return;
	}
	int maxx=0;
	for(auto v:g[u]){
		if(v==fa[u]) continue;
		calc(v);
		maxx=max(maxx,f[v]);
	}
	ff+=(f[u]+1);
}
signed main(){
    freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		memset(lst,1,sizeof lst);
		memset(son,0,sizeof son);
		memset(siz,0,sizeof siz);
		memset(dp,0,sizeof dp);
		memset(f,0,sizeof f);
		ff=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
			g[i].push_back(fa[i]);
		}
		init(1);
		dfs(1);
		dfss(1);
		calc(1);
		for(int i=1;i<=n;i++) {
			//cout<<f[i]<<endl;
			g[i].clear();
		}
		cout<<max(dp[1],ff)<<'\n';
	}
}
