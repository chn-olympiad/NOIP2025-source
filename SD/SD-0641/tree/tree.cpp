#include<bits/stdc++.h>
#define cmin(a,b) a=std::min(a,b)
#define cmax(a,b) a=std::max(a,b)
#define inf
#define mod
#define maxn 100006
#define int long long
int T,n,m,fa[maxn],val[maxn];
int res=0,ans=0;
std::vector<int> to[maxn];
std::set<int> st[maxn];
void dfs2(int x){
	for(int v:to[x]){
		dfs2(v);
		for(int w:st[v]){
			st[x].insert(w);
		}
	}
	st[x].insert(val[x]);
	for(int i=0;i<=n;i++){
		if(st[x].find(i)==st[x].end()){
			res+=i;
			break;
		}
	}
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			st[i].clear();
		}
		res=0,dfs2(1);
		cmax(ans,res);
		return;
	}
	for(val[x]=0;val[x]<n;val[x]++){
		dfs(x+1);
	}
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			to[fa[i]].push_back(i);
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++){
			to[i].clear();
		}
	}
	return 0;
}


