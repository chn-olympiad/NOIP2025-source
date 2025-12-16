#include <iostream>
#include <vector> 
using namespace std;
const int N=365,inf=1e9;
int t,n,m;
vector<int> e[N];
int f[N][N][N][2],si[N];
void init(){
	for(int i=1;i<=n;i++) e[i].clear(),si[i]=1;
	for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) for (int k=0;k<=n;k++) f[i][j][k][0]=-inf;
}
void fu(int u){
	for(int i=0;i<=si[u];i++){
		for(int k=0;k<=si[u];k++){
			f[u][i][k][1]=f[u][i][k][0];
			f[u][i][k][0]=-inf;
		}
	}
}
void dfs(int u){
	f[u][1][1][0]=0;
	f[u][0][0][0]=0;
	for(int i=e[u].size()-1;i>=0;i--){
		fu(u);
		int v=e[u][i];
		dfs(v);
		for(int r1=0;r1<=si[u];r1++){
			for(int r2=0;r2<=si[v];r2++){
				for(int u1=r1;u1<=si[u];u1++){
					for(int u2=r2;u2<=si[v];u2++){
						for(int k=u1+u2;k<=si[u]+si[v];k++){
							f[u][max(r1,r2)+k-u1-u2][k][0]=max(f[u][max(r1,r2)+k-u1-u2][k][0],f[u][r1][u1][1]+f[v][r2][u2][0]);
						}
					}
				}
			}
		}
		si[u]+=si[v];
	}
	for(int i=1;i<=si[u];i++) for(int k=1;k<=si[u];k++) f[u][i][k][0]+=i;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		init();
		for(int i=2,u;i<=n;i++) {
			scanf("%d",&u);
			e[u].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=1;i<=n;i++) ans=max(ans,f[1][i][n][0]);
		printf("%d\n",ans);
	}
}
