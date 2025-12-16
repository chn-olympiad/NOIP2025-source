#include<bits/stdc++.h>
using namespace std;
const int N=8000;
int T,n,m;
int tot,ans;
int fa[N+5];
int head[N+5];
int a[N+5],vis[N+5][N+5]; 
struct Node{
	int to,next;
}E[N+5];
void add_edge(int u,int v){
	E[++tot]=Node{v,head[u]};
	head[u]=tot;
}
void init(){
	ans=tot=0;
	for(int i=1;i<=n;++i)
		head[i]=0;
}
int calc(){
	for(int i=1;i<=n;++i)
		for(int j=i;j;j=fa[j])
			vis[j][a[i]]=true;
	int res=0;
	for(int i=1;i<=n;++i){
		int p=0;
		while(vis[i][p])
			++p;
		res+=p;
	}
	for(int i=1;i<=n;++i)
		for(int j=i;j;j=fa[j])
			vis[j][a[i]]=false;
	return res;
}
void solve(int now){
	if(now==n+1){
		ans=max(ans,calc());
		return ;
	}
	for(int i=0;i<=n-1;++i){
		a[now]=i;
		solve(now+1); 
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		init();
		for(int i=2;i<=n;++i){
			scanf("%d",&fa[i]);
			add_edge(fa[i],i);
		}
		solve(1);
		printf("%d\n",ans);
	}
	return 0;
}
