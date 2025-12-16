#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf 0x3f3f3f3f3f3f3f3fll
#define For(i,l,r) for(int i=(l);i<=(r);++i)
#define Rof(i,l,r) for(int i=(l);i>=(r);--i)
namespace cjr2010{
	template<typename ta,typename tb>
	void MIN(ta& a,tb b){if(a>b) a=b;}
	template<typename ta,typename tb>
	void MAX(ta& a,tb b){if(a<b) a=b;}
	const int N=365;
	int n,m,fa[N],sz[N],f[N][N][N],g[N][N],h[N][N];
	vector<int> e[N];
	void dfs(int u){
		sz[u]=0;
		if(e[u].empty()){
			f[u][0][1]=0,f[u][1][0]=1;
			sz[u]=1;
			return ;
		}
		for(int v:e[u]) dfs(v);
		g[0][0]=0;
		for(int v:e[u]){
			For(i,0,sz[u]+sz[v]) For(j,0,sz[u]+sz[v]) h[i][j]=-inf;
			For(iu,0,sz[u]) For(ju,0,sz[u]) if(g[iu][ju]!=-inf){
				For(iv,0,sz[v]) For(jv,0,sz[v]) if(f[v][iv][jv]!=-inf){
					MAX(h[max(iu,iv)][ju+jv],g[iu][ju]+f[v][iv][jv]);
				}
			}
			sz[u]+=sz[v];
			For(i,0,sz[u]) For(j,0,sz[u]) g[i][j]=h[i][j];
		}
		For(i,0,sz[u]) For(j,0,sz[u]) if(g[i][j]!=-inf) For(k,0,j+1){
			MAX(f[u][i+k][j+1-k],g[i][j]+(i+k));
		}
		sz[u]++;
	}
	void MAIN1(){
		cin>>n>>m;
		For(i,2,n) cin>>fa[i],e[fa[i]].push_back(i);
		For(i,1,n) For(j,0,n) For(k,0,n) f[i][j][k]=-inf;
		dfs(1);
		int ans=0;
		For(i,0,n) For(j,0,n) MAX(ans,f[1][i][j]);
		cout<<ans<<"\n";
	}
	void _MAIN1(){
		For(i,1,n) e[i].clear();
	}
	int T;
	void MAIN(){
		cin>>T;
		For(_,1,T) MAIN1(),_MAIN1();
	}
}
signed main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);cjr2010::MAIN();
}