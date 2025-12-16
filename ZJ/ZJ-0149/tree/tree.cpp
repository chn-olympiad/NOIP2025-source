#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=20;
int n,m,a[maxn];
struct edge{int v,next;}e[maxn<<1];int head[maxn],cnt;
inline void add(int u,int v){
	e[++cnt]=(edge){v,head[u]};
	head[u]=cnt;
}
int siz[maxn];
int res,S[maxn],ans;
inline void Dfs(int u,int F){
	S[u]=(1<<a[u]);
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].v;
		if(v==F) continue;
		Dfs(v,u);
		S[u]|=S[v];
	}
	for(int i=0;i<=n;++i){
		if(!((S[u]>>i)&1)){
			res+=i;break;
		}
	}
}
inline int calc(){
	res=0;Dfs(1,0);
	return res;
}
inline void dfs(int x){
	if(x>n){
		ans=max(ans,calc());
		return;
	}
	for(int i=0;i<=n;++i){
		a[x]=i;
		dfs(x+1);
	}
}
inline void solve(){
	scanf("%d%d",&n,&m);
	cnt=0;
	for(int i=1;i<=n;++i) head[i]=0;
	for(int i=2,u;i<=n;++i){
		scanf("%d",&u);
		add(u,i);
	}
	ans=0;
	dfs(1);
	printf("%d\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);for(;T;--T) solve();
	return 0;
}
/*
Goodbye,OI.
Goodbye,SuperCowHorse.
*/
