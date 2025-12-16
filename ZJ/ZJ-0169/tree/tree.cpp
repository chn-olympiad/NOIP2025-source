#include<bits/stdc++.h>
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define int long long
#define For(i,j,k) for(int i=j;i<=k;++i)
#define dFor(i,j,k) for(int i=j;i>=k;--i)
const int inf=1e18;
const int Mmod=1e9+7;
const int MAXN=200005;
using namespace std;
namespace DEBUG{
	template<class T> void _debug(const char *s,T x){cout<<s<<'='<<x<<'\n';}
	template<class F,class... Nxt> void _debug(const char *s,F x,Nxt... nxt){
		int d=0;
		while(d||*s!=',') d+=*s=='(',d-=*s==')',cout<<*s++;
		cout<<'='<<x<<',',_debug(s+1,nxt...);
	}
	#define debug(...) _debug(#__VA_ARGS__,__VA_ARGS__)
}
using namespace DEBUG;
int T,n,m,fa[MAXN],d[MAXN],f[MAXN],F[MAXN],tx[MAXN],sz[MAXN],son[MAXN];
vector<int>e[MAXN];
void dfs(int u){
	sz[u]=1,f[u]=d[u];
	int len=e[u].size();
	For(i,0,len-1){
		int v=e[u][i];
		d[v]=d[u]+1,m=max(m,d[v]),dfs(v),sz[u]+=sz[v],F[u]+=F[v],f[u]=max(f[u],f[v]);
		if(f[v]>f[son[u]]) son[u]=v;
	}
	F[u]+=f[u]-d[u]+1;
}
int Dfs(int u){
	tx[u]=F[u];
	if(!son[u]) return tx[u];
	int mx=0,len=e[u].size();For(i,0,len-1) if(sz[e[u][i]]>sz[mx]) mx=e[u][i]; 
	int res=sz[son[u]]+1,now=son[u];while(now) res+=sz[now],now=son[now];
	if(res>F[son[u]]+f[u]-d[u]+1) tx[u]=F[u]+res-F[son[u]]-(f[u]-d[u]+1);
	int tmp=f[u]-d[u]+1;For(i,0,len-1) tmp+=Dfs(e[u][i]); 
	tx[u]=max(tx[u],tmp);
	return tx[u];
}
signed main(){
	FIO("tree");	//[0,20] on 12:26
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m,m=0;
		For(i,1,n) e[i].clear(),d[i]=F[i]=son[i]=tx[i]=0;
		For(i,2,n) cin>>fa[i],e[fa[i]].push_back(i);
		dfs(1);
		cout<<Dfs(1)<<'\n';
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
