#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int const maxn=8000;
int T;
int siz[maxn+1];
int fa[maxn+1];
int n,m;
vector<int>to[maxn+1];
namespace Sol_7{
	int co[101];
	int ans=0;
	bitset<101>bt[101];
	void check(){
		for(int i=1;i<=n;i++){
			bt[i].set();
		}
		for(int i=1;i<=n;i++){
			bt[i][co[i]]=0;
		}
		for(int i=n;i>1;i--){
			bt[fa[i]]&=bt[i];
		}
		int ret=0;
		for(int i=1;i<=n;i++){
			ret+=bt[i]._Find_first();
		}
		ans=max(ans,ret);
	}
	void dfs(int u){
		if(u>n){
			check();
			return;
		}
		for(int i=co[fa[u]]-1;i>=0;i--){
			co[u]=i;
			dfs(u+1);
		}
	}
	void sol(){
		co[0]=n-1;
		dfs(1);
		printf("%d\n",ans);
	}
}
void dfs(int u){
	siz[u]=1;
	for(auto v:to[u]){
		dfs(v);
		siz[u]+=siz[v];
	}
}
int ans=0;
int dfss(int u){
//	printf("%d==\n",u);
	sort(to[u].begin(),to[u].end(),[](int a,int b){
		return siz[a]>siz[b];
	});
	int ret=0;
	for(auto v:to[u]){
		ret=max(ret,dfss(v));
	}
	ret+=siz[u];
//	printf("%d==%d==\n",u,ret);
	return ret;
}
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		fa[i]=siz[i]=0;
		to[i].clear();
	}
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		to[fa[i]].push_back(i);
	}
	if(n<=10){
		Sol_7::sol();
		return;
	}
	ans=0;
	dfs(1);
	ans=dfss(1);
	printf("%d\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		sol();
	}
	
	
	return 0;
}
