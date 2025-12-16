#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define N 805
#define M 85
#define ll long long
using namespace std;
const int INF=1e9;
int T,n,m,ans;
vector<int>e[N];
int siz[N],dep[N],f[N][M][N],g[M][N];
void dfs(int u){
	siz[u]=1;
//	if(e[u].empty()){
//		f[u][1][0]=1,f[u][0][1]=0,f[u][1][1]=f[u][0][0]=-INF;
//		return ;
//	}
	f[u][1][0]=0,f[u][1][1]=0,f[u][0][1]=0,f[u][0][0]=-INF;
	for(int v:e[u]){
		dfs(v);
		siz[u]+=siz[v];
		for(int i=1;i<=siz[u];i++) for(int j=0;j<=siz[u];j++) g[i][j]=f[u][i][j];
		for(int i=1;i<=siz[u]+siz[v];i++) for(int j=0;j<=siz[u]+siz[v];j++) f[u][i][j]=-INF;
		for(int i=0;i<=siz[u];i++){
			for(int j=0;j<=siz[v];j++){
				for(int k=0;k<=siz[v];k++){
					f[u][i+k][0]=max(f[u][i+k][0],g[i][0]+f[v][j][k]);
//					f[u][i+k][0]=max(f[u][i+k][0],g[i][0]+f[v][j][k]);
				}
//				for(int k=0;k<=siz[u];k++)
//					if(i<j) f[u][max(i,j)+k][0]=max(f[u][max(i,j)+k][0],g[i][k]+f[v][j][0]);
			}
		}
		for(int i=0;i<=siz[u];i++){
			for(int j=0;j<=siz[v];j++){
				for(int k=0;k<=siz[u];k++){
					for(int t=0;t<=siz[v];t++){
						f[u][i][k+t]=max(f[u][i][k+t],g[i][k]+f[v][j][t]);
					}
				}
			}
		}
	}
//	for(int i=0;i<=siz[u];i++) f[u][i][0]=max(f[u][i][0],i+1);
	for(int i=0;i<=siz[u];i++) for(int j=0;j<=siz[u];j++) f[u][i][j]+=i;
//	for(int i=0;i<=siz[u];i++) for(int j=0;j<=siz[u];j++) if(f[u][i][j]>=0) cout<<u<<" "<<i<<" "<<j<<" "<<f[u][i][j]<<endl; 
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	int fa;
//	cout<<T<<endl;
	while(T--){
		scanf("%d%d",&n,&m);
//		cout<<n<<" "<<m<<endl; 
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%d",&fa);
			e[fa].pb(i);
		}
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) for(int k=0;k<=n;k++) f[i][j][k]=-INF;
		dfs(1);
		int ans=0;
		for(int i=1;i<=n;i++) ans=max(ans,f[1][i][0]);
		printf("%d\n",ans);
	} 
	return 0;
}
