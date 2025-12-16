#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define eb emplace_back
typedef pair<int,int> pii;
const int N=8010,M=810,inf=1e9;
int n,m,fa[N],h[N],ne[N],e[N],idx,a[N],cnt[N],res,mp[N],dep[N];
pii mx;
bool vis[N];
inline void add(int u,int v){
	ne[++idx]=h[u],h[u]=idx,e[idx]=v;
}
inline void dfs(int u){
	--mp[cnt[a[u]]];
	++mp[++cnt[a[u]]];
	res=max(res,cnt[a[u]]);
	// cout<<u<<" "<<res<<" "<<cnt[2]<<"??\n";
	if(!vis[u]&&(res>mx.first||(res==mx.first&&dep[u]>dep[mx.second]))) mx={res,u};
	for(int i=h[u];i;i=ne[i]){
		int v=e[i];
		dfs(v);
	}
	if(!--mp[cnt[a[u]]]&&res==cnt[a[u]]) --res;
	++mp[--cnt[a[u]]];
}
inline void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;++i) scanf("%d",&fa[i]),add(fa[i],i);
	for(int i=2;i<=n;++i) dep[i]=dep[fa[i]]+1;
	int ans=0;
	for(int i=1;i<=n;++i){
		mx={0,0};
		memset(cnt,0,sizeof(int)*(n+5));
		memset(mp,0,sizeof(int)*(n+5));
		res=0;
		dfs(1);
		ans+=mx.first;
		vis[mx.second]=1;
		memset(cnt,0,sizeof(int)*(n+5));
		int t=0;
		for(int u=mx.second;u;u=fa[u]) if(++cnt[a[u]]==mx.first){t=a[u];break;}
		cout<<mx.first<<" "<<mx.second<<" "<<t<<"--\n";
		for(int u=mx.second;u;u=fa[u]) a[u]+=(a[u]==t);
		for(int j=1;j<=n;++j) cout<<a[j]<<" ";
			puts("");
	}
	printf("%d\n",ans);
	memset(h,0,sizeof(int)*(n+5));
	memset(vis,0,sizeof(bool)*(n+5));
	memset(a,0,sizeof(int)*(n+5));
	idx=0;
}
int main(){
	freopen("tree2.in","r",stdin);
	// freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}