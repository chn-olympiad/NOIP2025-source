#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int T,n,dep,x,las[N],head[N],tot,siz[N],son[N],ans[N],de[N],ge[N];
struct Edge{int to,nex;}edge[N*2];
void ins(int x,int y){edge[tot].to=y;edge[tot].nex=head[x];head[x]=tot++;}
void dfs1(int u,int fa,int dep){
	siz[u]=1;de[u]=dep;int ms=-1;
	for (int i=head[u];~i;i=edge[i].nex){
		int v=edge[i].to;
		if (v==fa) continue;
		dfs1(v,u,dep+1);
		siz[u]+=siz[v];
		if (siz[v]>ms) son[u]=v,ms=siz[v];
	}
}
void dfs3(int u,int fa){
	for (int i=head[u];~i;i=edge[i].nex){
		int v=edge[i].to;
		if (v==fa) continue;
		dfs3(v,u);
		ans[u]+=ans[v];
	}
	ans[u]+=siz[son[u]]+1;
	ans[u]=max(ans[u],ans[son[u]]+siz[u]);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while (T--){
		scanf("%lld%lld",&n,&dep);
		memset(head,-1,sizeof(head));memset(ans,0,sizeof(ans));memset(ge,0,sizeof(ge));
		memset(siz,0,sizeof(siz));memset(son,0,sizeof(son));tot=0;
		for (int i=2;i<=n;i++) scanf("%lld",&x),ins(i,x),ins(x,i);
		dfs1(1,0,0);
		dfs3(1,0);
		printf("%lld\n",ans[1]);
	}
	return 0;
}
// aegleseeker.cpp
// and in that light,I find deliverance.
// AFO so sad

// is the sample2 right???