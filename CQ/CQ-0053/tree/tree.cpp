/*
出发！前进！ 
*/
#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
/*
cirno /se /se
furina /se /se
yanami /se /se
yamada /se /se
sayaka /se /se
konata /se /se
蓝仙未未 /se /se 
*/
namespace Fast_io{
	#define IOSIZE 1000000
	char ibuf[IOSIZE],*p1=ibuf,*p2=ibuf;
	#ifndef Hazuki
	#define getchar() (p1==p2&&(p2=(p1=ibuf)+fread(ibuf,1,IOSIZE,stdin),p1==p2)?EOF:*p1++)
	#endif
}using namespace Fast_io;
namespace TYX_YNXK{
	#define il inline
	#define vd void
	#define bl bool
	#define ll long long
	#define ull unsigned ll
	#define db double
	#define ldb long db
	#define pii pair<int,int>
	#define fi first
	#define se second
	#define MP make_pair
	#define pb push_back
	#define N 8005
	#define INF
	#define DEBUG cerr<<"\tfurina begin:\n"
	#define END cerr<<"\tyanami end.\n"
	#define c ch=getchar()
	il unsigned read(){
		unsigned x=0;char c;
		for(;ch<48||ch>57;c);
		for(;ch>47&&ch<58;c)x=(x<<3)+(x<<1)+(ch^48);
		return x;
	}
	#undef c
	int T,n,m,fa[N];
	vector<int>G[N];vector<ll>f[N],g[N];
	vd Merge(int u,int v){
		if(f[u].empty()){
			swap(f[u],f[v]);
			swap(g[u],g[v]);
			return;
		}
		vector<ll>CF(f[u].size()+f[v].size(),0),CG(g[u].size()+g[v].size(),0);
		for(int i=0;i<f[v].size();i++)CF[i]=max(CF[i],f[v][i]+f[u][0]);
		for(int i=0;i<f[u].size();i++)CF[i]=max(CF[i],f[u][i]+f[v][0]);
		for(int i=0;i<f[u].size();i++){
			for(int j=0;j<g[v].size();j++){
				CF[i+j+1]=max(CF[i+j+1],f[u][i]+g[v][j]);
				CG[j]=max(CG[j],f[u][i]+g[v][j]);
			}
		}
		for(int i=0;i<f[v].size();i++){
			for(int j=0;j<g[u].size();j++){
				CF[i+j+1]=max(CF[i+j+1],f[v][i]+g[u][j]);
				CG[j]=max(CG[j],f[v][i]+g[u][j]);
			}
		}
		for(int i=0;i<g[u].size();i++){
			for(int j=0;j<g[v].size();j++){
				CG[i+j+1]=max(CG[i+j+1],g[u][i]+g[v][j]);
			}
		}
		for(int i=CF.size()-2;i>=0;i--)CF[i]=max(CF[i+1],CF[i]);
		for(int i=CG.size()-2;i>=0;i--)CG[i]=max(CG[i+1],CG[i]);
		swap(CF,f[u]),swap(CG,g[u]),f[v].clear(),g[v].clear();
	}
	vd dfs(int u){
		if(G[u].empty()){
			vector<ll>(1,1).swap(f[u]);
			vector<ll>(1,0).swap(g[u]);
			return;
		}
		for(int v:G[u]){
			dfs(v);
			Merge(u,v);
		}
//		cout<<"Turn "<<u<<'\n';
//		for(int i=0;i<f[u].size();i++)cout<<i<<' '<<f[u][i]<<'\n';
		f[u].pb(0);
		for(int i=f[u].size()-1;i>0;i--)f[u][i]=max(f[u][i],f[u][i-1]+i+1),f[u][i-1]=max(f[u][i-1],f[u][i]);
		f[u][0]=f[u][1];
		g[u].pb(0);
//		cout<<"Turn "<<u<<'\n';
//		for(int i=0;i<f[u].size();i++)cout<<i<<' '<<f[u][i]<<'\n';
	}
	il vd solve(){
		n=read(),m=read();
		for(int i=2;i<=n;i++)fa[i]=read(),G[fa[i]].pb(i);
		dfs(1);
		printf("%lld\n",f[1][0]),f[1].clear(),g[1].clear();
	}il vd clear(){
		for(int i=1;i<=n;i++)G[i].clear();
	}
	signed main(){
		for(T=read();T--;)solve(),clear();
		return 0;
	}
}signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	TYX_YNXK::main();
	return 0;
}/*
y^2=ax^3+bx+c 椭圆曲线保佑
TL: 2.0s
ML: 512MB
*/
/*
T2 把我卡了，根据策略我应该先打后面的暴力。
一个可以想象的是我们设 f[u][j] 表示 u 里面对应值域前缀 [0,j] 的最大权值。
考虑转移。二叉合并。

有点假，期望 [32,44] 
*/
