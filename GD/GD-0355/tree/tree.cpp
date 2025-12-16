#include<bits/stdc++.h>
using namespace std;
#define MAXN 8000
int n,m;
vector<int> G[MAXN+1];
int stk[MAXN+1],top;
int ans,sz[MAXN+1],son[MAXN+1];
int cnt[MAXN+1],res[MAXN+1];
namespace calc{
inline void add(int u){
	++cnt[stk[u]];
	for(int v:G[u])add(v);
}
void dfs(int u,int keep){
	for(int v:G[u]){
		if(v==son[u])continue;
		dfs(v,0);
	}
	if(son[u]){
		dfs(son[u],1);
	}
	++cnt[stk[u]];
	for(int v:G[u]){
		if(v==son[u])continue;
//		dfs(v,1);
		add(v);
	}
	for(int i=0;i<=n;++i)if(!cnt[i]){
		res[u]=i;
		break;
	}
	if(!keep)memset(cnt,0,sizeof(cnt));
}
}
void dfs(int u){
	sz[u]=1;
	for(int v:G[u]){
		dfs(v);
		if(sz[v]>sz[son[u]])son[u]=v;
		sz[u]+=sz[v];
	}
}
void meiju(){
	if(top==n){
		memset(res,0,sizeof(res));
		calc::dfs(1,0);
		int ANS=0;
		for(int i=1;i<=n;++i)ANS+=res[i];
//		if(ANS<12)return;
//		for(int i=1;i<=n;++i)printf("%d ",stk[i]);
//		printf(" : ");for(int i=1;i<=n;++i)printf("%d ",res[i]);puts("");
//		printf("%d\n",ANS);
		ans=max(ANS,ans);
	}else{
		for(int i=0;i<=n;++i){
			stk[++top]=i;
			meiju();
			--top;
		}
	}
}
void work(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;++i){
		int p;
		scanf("%d",&p);
		G[p].push_back(i);
	}
	dfs(1);
	meiju();
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _;
	scanf("%d",&_);
	while(_--)work();
}

