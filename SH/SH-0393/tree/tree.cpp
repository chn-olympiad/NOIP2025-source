#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(ll i=a;i<=b;++i)
#define Rep(i,a,b) for(ll i=b;i>=a;--i)
#define all(x) x.begin(),x.end()
#define Set(x,y) memset(x,y,sizeof(x))
#define ull unsigned long long
#define ld long double
#define cll const ll
using namespace std;
ll read(){
	ll x=0,f=1;char c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-f;
	for(;isdigit(c);c=getchar())x=x*10+c-48;
	return x*f;
}
cll N=8009;
ll n,m,p[N],son[N],sz[N],top[N];
vector<ll> to[N];
void dfs_son(ll u){
	sz[u]=1;
	for(ll v:to[u]){
		dfs_son(v); sz[u]+=sz[v];
		if(sz[v]>sz[son[u]])son[u]=v;
	}
}
void dfs_top(ll u){
	top[u]=(son[p[u]]==u?top[p[u]]:u);
	for(ll v:to[u])dfs_top(v);
}
void solvem2(){
	ll ans=0;
	for(ll v:to[1])ans+=(sz[v]==1?1:sz[v]+1);
	ans+=sz[son[1]]+1;
	cout<<ans<<endl;
}
namespace BF{
	ll ans=0,lans=0,p[10];
	bool hv[10][10];
	ll mex(ll x){rep(i,0,7)if(!hv[x][i])return i;}
	void dfs(ll x){
		rep(i,0,7)hv[x][i]=0;
		hv[x][p[x]]=1;
		for(ll v:to[x]){
			dfs(v);
			rep(i,0,7)hv[x][i]|=hv[v][i];
		}
	}
	ll calc(){lans=0;dfs(1);rep(i,1,n)lans+=mex(i);return lans;}
	void dfs2(ll x){
		if(x==n+1){ans=max(ans,calc());return;}
		rep(i,0,n-1){p[x]=i;dfs(x+1);}
	}
	void solve(){dfs2(1),cout<<ans<<endl; ans=0;}
}
void solve(){
	cin>>n>>m; rep(i,1,n)to[i].clear(),son[i]=top[i]=0;
	rep(i,2,n)cin>>p[i],to[p[i]].push_back(i);
	dfs_son(1),dfs_top(1);
	if(m==2)solvem2();
	else if(n<=7)BF::solve();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T=1;cin>>T;
	while(T--)solve();
	return 0;
}

