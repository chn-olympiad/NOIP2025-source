#include<bits/stdc++.h>
using namespace std;
#define N 365
int n,m,siz[N];
vector<int> G[N];
int f[N][N][N],g[N][N],h[N][N];
void chkmx(int &x,int y){
	x=max(x,y);
}
void dfs(int u){
	siz[u]=1;
	for(int i=0;i<=n;i++)for(int j=0;j<=siz[u];j++)f[u][i][j]=-1e9;
	f[u][0][1]=0;
	for(int v:G[u]){
		dfs(v);
		for(int j=0;j<=siz[v];j++){
			for(int i=0;i<=n;i++)g[i][j]=f[v][i][j];
			for(int i=1;i<=n;i++)g[i][j]=max(g[i-1][j],g[i][j]);
		}
		for(int i=0;i<=n;i++){
			for(int j=0;j<=siz[u];j++){
				for(int k=0;k<=siz[v];k++){
					chkmx(h[i][j+k],f[u][i][j]+g[i][k]);
				}
			}
		}
		for(int j=0;j<=siz[u];j++){
			for(int i=0;i<=n;i++)g[i][j]=f[u][i][j];
			for(int i=1;i<=n;i++)g[i][j]=max(g[i-1][j],g[i][j]);
		}
		for(int i=0;i<=n;i++){
			for(int j=0;j<=siz[v];j++){
				for(int k=0;k<=siz[u];k++){
					chkmx(h[i][j+k],f[v][i][j]+g[i][k]);
				}
			}
		}
		siz[u]+=siz[v];
		for(int i=0;i<=n;i++)
			for(int j=0;j<=siz[u];j++)
				f[u][i][j]=h[i][j],h[i][j]=-1e9;
	}
	for(int i=0;i<=n;i++)
		for(int j=1;j<=siz[u];j++)
			chkmx(f[u][i+1][j-1],f[u][i][j]);
	for(int i=0;i<=n;i++)
		for(int j=0;j<=siz[u];j++)
			f[u][i][j]+=i;
}
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)vector<int>().swap(G[i]);
	for(int i=2,j;i<=n;i++){
		scanf("%d",&j);
		G[j].push_back(i);
	}
	for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)h[i][j]=-1e9;
	dfs(1);
	int ans=-1e9;
	for(int i=0;i<=n;i++)ans=max(ans,f[1][i][0]);
	printf("%d\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
	int t;scanf("%d",&t);while(t--)sol();
}