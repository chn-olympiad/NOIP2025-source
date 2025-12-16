#include <bits/stdc++.h>
const int N=8e3+10;
using namespace std;
typedef long long ll;
int t,n,m;
int fa[N],f[N],siz[N];
ll ans;
vector<int> G[N];
void init(){
	ans=0;
	for(int i=1;i<=n;i++)
		siz[i]=0,f[i]=0,G[i].clear();
}
void dfs(int u){
	int mx=0;
	if(!G[u].size()){
		siz[fa[u]]++;
		return;
	}
	for(int v:G[u]){
		dfs(v);
		mx=max(mx,f[v]);
	}
	if(siz[u])
		ans++,mx=max(mx,siz[u]-1);
	f[u]=mx+1;
	ans+=f[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		init();
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			G[fa[i]].push_back(i);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
