#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m;
int ver[N],nxt[N],tot,head[N],sz[N],a[N];
void add(int u,int v){
	ver[++tot]=v;
	nxt[tot]=head[u];head[u]=tot;
}
void init(int u){
	sz[u]=1;
	for(int i=head[u];i;i=nxt[i]){
		int v=ver[i];
		init(v);
		sz[u]+=sz[v];
	}
}
void dfs(int u){
	int pur=0,maxn=-1;
	for(int i=head[u];i;i=nxt[i]){
		int v=ver[i];
		if(sz[v]>maxn){
			maxn=sz[v];
			pur=v;
		}
	}
	if(sz[pur]>1)dfs(pur);
	int idx=0;
	for(int i=head[u];i;i=nxt[i]){
		int v=ver[i];
		if(sz[v]==1){
			a[v]=idx;
			idx++;
//			if(u==3)printf("IDX %d\n",idx);
			a[u]=max(a[u],idx);
		}else a[u]=max(a[u],a[v]+1);
	}
	for(int i=head[u];i;i=nxt[i]){
		int v=ver[i];
		if(v!=pur)dfs(v);
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1,fa;i<n;++i){
		scanf("%d",&fa);
//		printf("Add %d to %d\n",fa,i+1);
		add(fa,i+1);
	}
	
	init(1);
//	for(int i=1;i<=n;++i)printf("sz[%d]:%d\n",i,sz[i]);
	dfs(1);
//	for(int i=1;i<=n;++i)printf("a[%d]:%d\n",i,a[i]);
	long long ans=0;
	for(int i=1;i<=n;++i){
		if(sz[i]>1)ans+=a[i]+1;
		else ans+=(a[i]==0);
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		memset(head,0,sizeof(head));
		memset(ver,0,sizeof(ver));
		memset(nxt,0,sizeof(nxt));
		memset(a,0,sizeof(a));
		solve();
	}


	return 0;
}

