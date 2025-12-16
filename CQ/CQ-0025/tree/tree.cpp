#include<bits/stdc++.h>
using namespace std;
int t,n,m,x,sz[8001];
vector <int> G[8001];
int f[361][361][361],g[361][361];
void dfs(int x){
	for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) f[x][i][j]=-1e9;
	f[x][0][1]=0;
	sz[x]=1;
	for(int y:G[x]){
		dfs(y);
		for(int i=0;i<=sz[x];i++){
			for(int j=0;j<=sz[y];j++){
				for(int l=0;l<=sz[x];l++){
					for(int r=0;r<=sz[y];r++){
						g[max(i,j)][l+r]=max(g[max(i,j)][l+r],f[x][i][l]+f[y][j][r]);
					}
				}
			}
		}
		sz[x]+=sz[y];
		for(int i=0;i<=sz[x];i++){
			for(int j=0;j<=sz[x];j++){
				f[x][i][j]=g[i][j];
				g[i][j]=-1e9;
			}
		}
	}
	for(int i=0;i<sz[x];i++){
		for(int j=1;j<=sz[x];j++){
			f[x][i+1][j-1]=max(f[x][i+1][j-1],f[x][i][j]);
		}
	}
	for(int i=0;i<=sz[x];i++){
		for(int j=0;j<=sz[x];j++){
			f[x][i][j]+=i;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	memset(g,-0x3f,sizeof(g));
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%d",&x);
			G[x].push_back(i);
		}
		dfs(1);
		int s=0;
		for(int i=0;i<=n;i++) s=max(s,f[1][i][0]);
		printf("%d\n",s);
	}
	return 0;
}
