#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mzk=8;
int n,m,t,fa[mzk];
struct edge{
	int to,nxt;
}e[mzk<<1];
int head[mzk],cnt;
void add(int u,int v){
	e[++cnt].to=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}
int ans;
int dfn[mzk],rnk[mzk],tot,siz[mzk],vis[mzk];
void dfs(int x,int fr){
	dfn[x]=++tot;
	rnk[tot]=x;
	siz[x]=1;vis[x]=1;
	for(int i=head[x];i;i=e[i].nxt){
		int y=e[i].to;
		if(vis[y]||y==fr) continue;
		dfs(y,x);siz[x]+=siz[y];
	}
}
int val[mzk];
int col(){
	int rt=0;
	for(int i=1;i<=n;i++){
		int ton[mzk],mex=n;
		memset(ton,0,sizeof(ton));
		for(int j=dfn[i];j<=dfn[i]+siz[i]-1;j++){
			int now=rnk[j];
			ton[val[now]]++;
		}
		for(int i=0;i<=n+1;i++){
			if(!ton[i]){
				mex=i;break;
			}
		}
		rt+=mex;
	}
	return rt;
}
void work(int step){
	if(step==n+1){
		if(col()>=ans) ans=col();
		return;
	}
	for(int i=0;i<=n-1;i++){
		val[step]=i;work(step+1);
	}
}
void init(){
	memset(head,0,sizeof(head));cnt=0;
	memset(vis,0,sizeof(vis));
	memset(dfn,0,sizeof(dfn));
	memset(rnk,0,sizeof(rnk));
	memset(siz,0,sizeof(siz));
	return;
}
void solve(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		add(i,fa[i]);add(fa[i],i);
	}
	dfs(1,0);
	work(1);
	printf("%d\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		init();solve();
	}
	return 0;
} 
/* 
1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3*/
