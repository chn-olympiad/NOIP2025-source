#include<bits/stdc++.h>
using namespace std;
int t,u,n,m,head[8005],nxt[8005],to[8005],cnt,f[8005],sz[8005];
void add(int u,int v){
	nxt[++cnt]=head[u];
	to[cnt]=v;
	head[u]=cnt;
}
void dfs(int u){
	int maxn=0;
	f[u]=0;
	sz[u]=1;
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		dfs(v);
		sz[u]+=sz[v];
		f[u]+=f[v];
		maxn=max(maxn,f[v]);
	}
	f[u]=max(f[u]+maxn,sz[u]+maxn);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		memset(head,0,n*4+4);
		cnt=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&u);
			add(u,i);
		}
		dfs(1);
		printf("%d\n",f[1]);
	}
	return 0;
}
