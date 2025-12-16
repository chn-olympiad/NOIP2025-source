#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
using namespace std;

const int N=8e3+15;
int fa[N];
vector<int> gr[N];
int f[N][N];
int g[N][N];
int fu[N];
int gu[N];

int siz[N];

void dfs(int u){
	siz[u]=1;
	f[u][0]=0;
	f[u][1]=1;
	g[u][1]=0;
	g[u][0]=1;
	for(int v : gr[u]){
		dfs(v);
		for(int i=0;i<=siz[u];i++){
			fu[i]=f[u][i];
			gu[i]=g[u][i];
			f[u][i]=-1e9;
			g[u][i]=-1e9;
		}
		for(int i=0;i<=siz[u];i++){
			for(int j=0;j<=siz[v];j++){
				for(int l=0;l<=j;l++){
					g[u][i+j-l]=max(g[u][i+j-l],gu[i]+g[v][j]+l);
				}
			}
		}
		for(int i=siz[u];i>=0;i--){
			for(int j=siz[v];j>=0;j--){
				f[u][i+j]=max(f[u][i+j],fu[i]+g[v][j]+j);
				f[u][i+j]=max(f[u][i+j],gu[i]+f[v][j]+i+j);
			}
		}
		for(int i=siz[u];i>=0;i--){
			for(int j=siz[v];j>=0;j--){
				f[u][max(i,j)]=max(f[u][max(i,j)],fu[i]+f[v][j]);
			}
		}
		siz[u]+=siz[v];
	}
	
}

int dep[N];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			gr[fa[i]].push_back(i);
		}
		int ans;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++) f[i][j]=g[i][j]=-1e9;
		}
		dfs(1);
		ans=-1e9;
		for(int i=0;i<=n;i++) ans=max(ans,f[1][i]);	
		printf("%d\n",ans);
		for(int i=1;i<=n;i++) gr[i].clear();
	}
	return 0;
}
