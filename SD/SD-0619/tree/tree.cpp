#include<bits/stdc++.h>
#define int long long
#define inl inline
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define fp(s) string sssss=s;freopen((sssss+".in").c_str(),"r",stdin);freopen((sssss+".out").c_str(),"w",stdout);
#define INF 1e16
#define rep(i,x,y) for(int i=x;i<=(y);++i)
#define at(x,y) for(auto x:y)
#define pb push_back
#define eush emplace
using namespace std;
const int N=10,M=(1ll<<7)+5;
int f[N][M],fa[N],siz[N],n,res[M];
vector<int>g[N];
inl void dfs(int u,int ft){
	rep(i,0,n-1) f[u][1ll<<i]=0;
	siz[u]=1;
	at(v,g[u])
		if(v!=ft){
			dfs(v,u);
			rep(i,0,(1ll<<n)-1) res[i]=-INF;
			rep(i,1,(1ll<<n)-1)
				if(__builtin_popcount(i)<=siz[u])
					rep(j,1,(1ll<<n)-1)
						if(__builtin_popcount(j)<=siz[v]) res[i|j]=max(res[i|j],f[u][i]+f[v][j]);
			rep(i,0,(1ll<<n)-1) f[u][i]=res[i];
			siz[u]+=siz[v];
		}
	rep(i,1,(1ll<<n)-1) f[u][i]+=__lg(~i&-~i);
}
inl void solve(){
	int m,ans=0;
	cin>>n>>m;
	rep(i,1,n) g[i].clear();
	rep(i,2,n) cin>>fa[i];
	rep(i,2,n) g[fa[i]].pb(i);
	rep(i,1,n)
		rep(j,0,(1ll<<n)-1) f[i][j]=-INF;
	dfs(1,0);
	rep(i,0,(1ll<<n)-1) ans=max(ans,f[1][i]);
	cout<<ans<<endl;
}
signed main(){
	fp("tree");
	fst;
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
} 
