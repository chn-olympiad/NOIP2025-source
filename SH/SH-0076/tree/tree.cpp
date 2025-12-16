#include<bits/stdc++.h>
#define N 8001
using namespace std;
typedef long long ll;
ll n,m,p[N],nE,hd[N],id[N],a[N],d[N],sz[N],f[N],son[N],g[N][N];
struct Edge{
	ll t,nxt;
} es[2*N];
void add_edge(ll u,ll v){
	es[++nE]=(Edge){v,hd[u]};
	hd[u]=nE;
}
void dfs_dp(ll u,ll fa){
	d[u]=d[fa]+1; sz[u]=1;
	for(ll i=hd[u],v;i;i=es[i].nxt){
		v=es[i].t;
		dfs_dp(v,u);
		sz[u]+=sz[v];
		if(sz[son[u]]<sz[v]||sz[son[u]]==sz[v]&&max(f[son[u]],sz[v]*d[u]-f[son[u]])>max(f[v],sz[v]*d[u]-f[v])) son[u]=v; 
	}
	if(!son[u]){
		f[u]=1;
		return;
	}
	f[u]=sz[son[u]]+1;
	for(ll i=hd[u],v;i;i=es[i].nxt){
		v=es[i].t;
		if(v==son[u]) f[u]+=f[v];
		else f[u]+=max(f[v],sz[v]*d[u]-f[v]);
	}
}
void dfs_dp2(ll u,ll fa){
	d[u]=d[fa]+1; sz[u]=1;
	for(ll i=hd[u],v;i;i=es[i].nxt){
		v=es[i].t;
		dfs_dp(v,u);
		sz[u]+=sz[v];
		if(sz[son[u]]<sz[v]||sz[son[u]]==sz[v]&&max(f[son[u]],sz[v]*d[u]-f[son[u]])>max(f[v],sz[v]*d[u]-f[v])) son[u]=v; 
	}
	if(!son[u]){
		f[u]=1;
		return;
	}
	f[u]=sz[son[u]]+1;
	for(ll i=hd[u],v;i;i=es[i].nxt){
		v=es[i].t;
//		if(v==son[u]) continue;
		f[u]+=max(f[v],sz[v]*d[u]-f[v]);
	}
}
void input(){
	for(ll i=1;i<=n;i++) hd[i]=son[i]=0;
	nE=0;
	scanf("%lld %lld",&n,&m);
	for(ll i=2;i<=n;i++){
		scanf("%lld",&p[i]);
		add_edge(p[i],i);
	}
}
void solve2(){
	dfs_dp(1,0);
	printf("%lld\n",f[1]);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T=1; scanf("%lld",&T);
	for(ll t=1;t<=T;t++){
		input();
		solve2();
	}
	return 0;
}

