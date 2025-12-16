#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8e3+5;
int dep[N],si[N];
vector<int>e[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	si[u]=1;
	for(auto v:e[u])if(v!=fa){
		dfs(v,u);
		si[u]+=si[v];
	}
}
int f[N],ma[N],jl[N],vis[N];
void zhuan(int u,int fa,int root){
	if(!u||vis[u])return ;
	for(auto v:e[u])if(v!=fa&&v!=jl[u]&&!vis[v]){
		if(si[v]*(dep[v]-dep[root])>=f[v]){
			f[root]=f[root]-f[v]+si[v]*(dep[v]-dep[root]);
			ma[root]+=si[v];
			vis[v]++;
		}
	}
	zhuan(jl[u],u,root);
}
void dp(int u,int fa){
	int d=0;
	ma[u]=0,f[u]=0;
	for(auto v:e[u])if(v!=fa){
		dp(v,u);
//		cout<<u<<" "<<v<<"\n";
		if(ma[v]>=d||(ma[v]==d-1&&si[v]>si[jl[u]]))d=ma[v]+1,jl[u]=v;
		f[u]+=f[v];
	}
	ma[u]=d,f[u]+=(ma[u]+1);
//	cout<<u<<":"<<ma[u]<<" "<<f[u]<<" "<<jl[u]<<"\n";
	zhuan(jl[u],u,u);
//	cout<<u<<":"<<ma[u]<<" "<<f[u]<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--){
		int n,m;cin>>n>>m;
//		memset(vis,0,sizeof vis);
		for(int i=1; i<=n; i++)e[i].clear(),vis[i]=0,jl[i]=0;
		for(int i=2,x; i<=n; i++){
			scanf("%lld",&x);
			e[x].push_back(i);
			e[i].push_back(x);
		}
		dfs(1,0);
		dp(1,0);
//		for(int i=1; i<=n; i++)cout<<f[i]<<" "<<ma[i]<<"\n";
//		cout<<"\n";
		cout<<f[1]<<"\n";
	}
	return 0;	
}
