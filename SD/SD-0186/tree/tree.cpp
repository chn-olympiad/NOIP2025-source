#include<bits/stdc++.h>
using namespace std;
int n,m;
int a[100];
int v[100],nxt[100],fst[100],idx;
int G[8][8];
int ans;
int maxx;
void add(int x,int y){
	v[idx]=y;
	nxt[idx]=fst[x];
	fst[x]=idx++;
}
void dfs(int x){
	G[x][a[x]]=1;
	for(int i=fst[x];i!=-1;i=nxt[i]){
		int y=v[i];
		dfs(y);
		for(int j=0;j<=n-1;j++){
			G[x][j]=max(G[x][j],G[y][j]);
		}
	}
	for(int i=0;i<=n-1;i++){
		if(G[x][i]==0){
			ans+=i;
			return ;
		}
	}
}
void init(int x){
	if(x==n+1){
		ans=0;
		memset(G,0,sizeof(G));
		dfs(1);
		maxx=max(maxx,ans);
		return ;
	}
	for(int i=0;i<=n-1;i++){
		a[x]=i;
		init(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		maxx=0;
		memset(fst,-1,sizeof(fst));
		memset(v,0,sizeof(v));
		memset(nxt,0,sizeof(nxt));
		idx=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			int y;
			scanf("%d",&y);
			add(y,i);
		}
		init(1);
		printf("%d\n",maxx);
	}
	return 0;
}
