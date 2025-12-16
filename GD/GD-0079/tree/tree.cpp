#include<bits/stdc++.h>
using namespace std;
const int N=365;
const int M=725;
int t,n,m,u,v,cnt,fa[N],to[M],nxt[M],h[N],siz[N];
long long ans,f[N][N][N],g[N][N];
void save(int u,int v){
	to[++cnt]=v;
	nxt[cnt]=h[u];
	h[u]=cnt;
}
void clear(){
	cnt=0;
	for(int i=1;i<=n;i++) h[i]=0;
}
void dfs(int u){
	memset(f[u],0xcf,sizeof(f[u]));
	f[u][1][0]=f[u][0][1]=0;
	siz[u]=1;
	for(int i=h[u];i;i=nxt[i]){
		dfs(to[i]);
		for(int a=0;a<=siz[u];a++) for(int b=0;b<=siz[u];b++){
			g[a][b]=f[u][a][b];
			f[u][a][b]=-1e18;
		}
		for(int a=0;a<=siz[u];a++) for(int b=0;b<=siz[to[i]];b++) for(int c=0;c<=siz[u];c++) for(int d=0;d<=siz[to[i]];d++){
			f[u][max(a,b)][c+d]=max(f[u][max(a,b)][c+d],g[a][c]+f[to[i]][b][d]);
		}
		siz[u]+=siz[to[i]];
	}
	for(int i=0;i<=siz[u];i++) for(int j=0;j<=siz[u];j++) g[i][j]=f[u][i][j];
	for(int i=0;i<=siz[u];i++) for(int j=0;j<=siz[u];j++) for(int k=0;k<=min(i,siz[u]-j);k++) f[u][i][j]=max(f[u][i][j],g[i-k][j+k]);
	for(int i=0;i<=siz[u];i++) for(int j=0;j<=siz[u];j++) f[u][i][j]+=i;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			save(fa[i],i);
		}
		dfs(1);
		ans=-1e18;
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) ans=max(ans,f[1][i][j]);
		printf("%lld\n",ans);
		clear();
	}
	return 0;
}
