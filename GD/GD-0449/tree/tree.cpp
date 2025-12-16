#include <bits/stdc++.h>

using namespace std;

#define N (int)(1e4+10)

int T;
int n,m;
int a[N];
int S[N];
int deg[N],siz[N];
int mxs[N];
int tp[N];

long long ans,res;

struct edge{
	int nxt,to;
}e[N<<1];

int hd[N],cnt;

inline void add(int u,int v){
	e[++cnt].to=v;
	e[cnt].nxt=hd[u];
	hd[u]=cnt;
}

void dfs(int u,int fa){
	siz[u]=1;
	if(deg[u]==1&&u!=1){
		a[u]=S[fa];
		S[fa]=a[u]+1;
		if(a[u]==0) ++ans;
		return;
	}
	int mx=0,mx2=0;
	for(int i=hd[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==fa) continue;
		dfs(v,u);
		siz[u]+=siz[v];
		if(siz[v]>mx2) mx2=siz[v],mxs[u]=v;
		mx=max(mx,a[v]);
	}
	a[u]=mx+1;
	ans+=(a[u]+1);
}

void dfs2(int u,int fa){
	if(!tp[u]) tp[u]=u;
	if(siz[u]>1){
		tp[mxs[u]]=tp[u];
		dfs2(mxs[u],u);
	}
	for(int i=hd[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==fa||v==mxs[u]) continue;
		dfs2(v,u);
	}
}

void dfs3(int u,int fa){
	if(tp[u]==1) res+=(siz[u]);
	for(int i=hd[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==fa) continue;
		if(v==mxs[u]) dfs3(v,u);
	}
}

inline void solve(){
	ans=res=0;
	scanf("%d %d",&n,&m);
	for(int i=2;i<=n;++i){
		int p;
		scanf("%d",&p);
		add(p,i);add(i,p);
		++deg[p],++deg[i];
	}
	dfs(1,0);dfs2(1,0);
	dfs3(1,0);
	ans=max(ans,res);
	printf("%lld\n",ans);
	for(int i=1;i<=cnt;++i) hd[i]=0;
	for(int i=1;i<=n;++i) a[i]=deg[i]=S[i]=siz[i]=tp[i]=0;
	cnt=0;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
