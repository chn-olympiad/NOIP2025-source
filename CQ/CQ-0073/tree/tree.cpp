#include<bits/stdc++.h>
#define N 8005
using namespace std;
int T;
int n,m;
int fa[N],siz[N];
int f[365][365][365];
int h[365][365];
const int inf=1e9;
vector<int> g[N];
void dfs(int x){
	f[x][0][1]=0;
	siz[x]=1;
	for(int i:g[x]){
		dfs(i);
		for(int j=0;j<=siz[x]+siz[i];j++)
			for(int k=0;k<=siz[x]+siz[i];k++)
				h[j][k]=-inf;
		for(int j=0;j<=siz[i];j++){
			for(int k=0;k<=siz[i]-j;k++){
				if(f[i][j][k]<0) continue;
				for(int a=0;a<=siz[x];a++){
					for(int b=0;b<=siz[x]-a;b++){
						h[max(a,j)][k+b]=max(h[max(a,j)][k+b],f[i][j][k]+f[x][a][b]);
					}
				} 
			}
		}
		siz[x]+=siz[i];
		for(int j=0;j<=siz[x];j++)
			for(int k=0;k<=siz[x];k++)
				f[x][j][k]=h[j][k];
	}
	for(int j=0;j<=siz[x];j++){
		for(int k=siz[x]-j;k>=0;k--){
			for(int l=1;l<=min(j,siz[x]-k);l++)
				f[x][j][k]=max(f[x][j][k],f[x][j-l][k+l]);
		}
	}
	for(int j=0;j<=siz[x];j++)
		for(int k=siz[x];k>=0;k--)
			f[x][j][k]+=j;
}
void sol(){
	scanf("%d %d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		g[fa[i]].push_back(i);
	}
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
			for(int k=0;k<=n;k++)
				f[i][j][k]=-inf;
	dfs(1);
	int ans=-inf;
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
			ans=max(ans,f[1][i][j]);
	printf("%d\n",ans);
	for(int i=1;i<=n;i++) g[i].clear();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) sol();
	return 0;
}
