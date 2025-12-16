#include<bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(int i=a;i<=(b);i++)
#define ROF(i,a,b) for(int i=b;i>=(a);i--)
#define ll long long
#define ull unsigned long long
#define lb long double
const int N=8010,M=10;
const ll mod=1e9+10;
const ll inf=1e18+10;
using Vl=vector<ll>;
using PI=array<ll,2>;
using PII=array<ll,3>;
ll n,m,T,ans,w[N],sz[N],ct=0,dep[N];
Vl g[N];
bitset<M> ALL[M];
inline int mex(int u){
	FOR(i,0,n+1) if(!ALL[u].test(i)) return i;
}
inline ll dfs1(int u,int F){
	ALL[u].set(w[u]);
	ll res=0;
	for(ll v:g[u]){
		if(v==F) continue;
		res+=dfs1(v,u);ALL[u]|=ALL[v];
	}
	res+=mex(u);return res;
}
inline void FIND(int dep){
	if(dep==n+1){
		ans=max(dfs1(1,0),ans);
		FOR(i,1,n) FOR(j,0,n) ALL[i][j]=0;
		return ;
	}
	FOR(i,0,n) w[dep]=i,FIND(dep+1);
	return ;
}
inline void dfssz(int u,int F){
	sz[u]=1;dep[u]=dep[F]+1;
	for(ll v:g[u]) if(v!=F) dfssz(v,u),sz[u]+=sz[v];
	return ;
}
inline void pfs(int u,int F){
	ans+=sz[u];
	if(!g[u].size()) return ;
	sort(g[u].begin(),g[u].end(),[&](ll x,ll y){return sz[x]>sz[y];});
	pfs(g[u][0],u);return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
//	double st=clock();
	cin>>T;
	while(T--){
		cin>>n>>m;ans=0;
		FOR(i,1,n) g[i].clear();
		FOR(i,2,n){ll x;cin>>x,g[x].push_back(i);}
		if(n<=7){
			FIND(1);
			cout<<ans<<'\n';
			continue;
		}
		if(m==1){cout<<n+1<<'\n';continue;}
		dfssz(1,0);
		if(m==2){
			ll mx=0;
			FOR(i,1,n){
				if(dep[i]!=2) continue;
				ans+=g[i].size()+1;
				mx=max((ll)g[i].size(),mx);
			}
			cout<<ans+mx+1<<'\n';
			continue;
		}
		pfs(1,0);
		cout<<ans<<'\n';
	}
//	double ed=clock();
//	cout<<(ed-st)/CLOCKS_PER_SEC<<'\n';
	return 0;
}

