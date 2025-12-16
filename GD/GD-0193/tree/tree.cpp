#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;

int n,m;
int sz[100];
int head[100],to[100],nxt[100],ecnt=0;

void add(int u,int v){
	to[++ecnt]=v;
	nxt[ecnt]=head[u];
	head[u]=ecnt;
}

void dfs(int x,int fa){
	sz[x]=1;
	for(int i=head[x];i;i=nxt[i]){
		int v=to[i];
		if(v==fa){
			continue;
		}
		dfs(v,x);
		sz[x]+=sz[v];
	}
}
int ans=0,sum=0;
int tmp[1000];
int vis[15][15];

void check(int u,int fa){
	vis[u][tmp[u]]++;
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		if(v==fa)continue;
		check(v,u); 
		for(int j=0;j<sz[v]+2;j++)vis[u][j]+=vis[v][j];
	}
	for(int i=0;i<sz[u]+2;i++){
		if(!vis[u][i]){
			sum+=i;
			break; 
		}
	}
}

void dfs2(int x){
	if(x>n){
		sum=0;memset(vis,0,sizeof(vis));
		check(1,-1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<sz[x]+2;i++){
		tmp[x]=i;
		dfs2(x+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		memset(head,0,sizeof(head));ecnt=0;
		for(int i=2;i<=n;i++){
			int p;scanf("%d",&p);
			add(i,p);add(p,i);
		}
		ans=0;sum=0;
		dfs(1,-1);
		dfs2(1);
		printf("%d\n",ans);
	} 
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/ 
