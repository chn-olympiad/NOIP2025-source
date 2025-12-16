#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace Main{
	const int N=8010,M=N<<1;
	int T,n,m;
	int maxd,root;
	bool st[N];
	int col[N];
	int fa[N],dep[N],cnt[N];
	int h[N],e[M],ne[M],idx;
	inline void add(int a,int b){
		e[idx]=b,ne[idx]=h[a],h[a]=idx++;
		return ; 
	} 
	inline void dfs(int u){
		for(int i=h[u];~i;i=ne[i]){
			int j=e[i];
			dep[j]=dep[u]+1;
			dfs(j);
		}
		return ;
	}
	inline void main(){
		scanf("%lld",&T);
		while(T--){
			idx=0;
			root=1;
			memset(h,-1,sizeof h);
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&fa[i]);
				++cnt[fa[i]];
				add(fa[i],i),add(i,fa[i]);
			}
		} 
		dfs(1);
		return ;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	Main::main();
	return 0;
}

