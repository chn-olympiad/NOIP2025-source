#include <bits/stdc++.h>
#define N 205
using namespace std;
int T,n,fa,siz[N],m,tmp[N],h[N],t,mx,a[N],sum,cnt[N][N];
struct Ed{
	int v,nxt;
};
Ed e[N];
inline void add(int u,int v){
	e[++t]=Ed{v,h[u]};
	h[u]=t;
}
void dfs(int u,int fa){
	for(int i=0;i<=n;i++) cnt[u][i]=0;
	cnt[u][a[u]]=1;
	for(int i=h[u];~i;i=e[i].nxt) if(e[i].v!=fa){
		dfs(e[i].v,u);
		for(int j=0;j<n;j++) cnt[u][j]+=cnt[e[i].v][j];
	} 
	for(int i=0;i<=n;i++) if(!cnt[u][i]){
		sum+=i;
		return ;
	} 
}
void ck(int x){
	if(x>n){
		sum=0;
		dfs(1,0);
		mx=max(mx,sum);
		return ;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		ck(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		memset(h,-1,sizeof(h));
		memset(siz,0,sizeof(siz));
		mx=t=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa);
			add(fa,i);
		}
		ck(1);
		printf("%d\n",mx);
	}
	return 0;
}
