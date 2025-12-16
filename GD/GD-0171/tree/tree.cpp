#include <bits/stdc++.h>
using namespace std;
int tt,n,m,sz[8010],d[8010];
vector<int> G[8010];
long long ans,f[110][110][110];
void dfs(int u){
	sz[u]=1;f[u][0][0]=0,f[u][1][1]=0;
	for(int i=0;i<G[u].size();i++){
		int v=G[u][i];
		dfs(v);
		for(int s=0;s<=sz[u]+sz[v];s++){
			for(int i=0;i<=min(s,sz[u]);i++){
				for(int j=0;j<=i;j++){
					for(int k=0;k<=min(s-i,sz[v]);k++){
						for(int l=0;l<=k;l++){
							f[u][s][max(l,j)+s-i-k]=max(f[u][i][j]+f[v][k][l],f[u][s][max(l,j)+s-i-k]);
						}
					}
				}
			}
		}
		sz[u]+=sz[v];
	}
	for(int i=0;i<=sz[u];i++){
		for(int j=0;j<=i;j++) f[u][i][j]+=1ll*j;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>tt;
	while(tt--){ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) for(int k=0;k<=n;k++) f[i][j][k]=-1e16;
		for(int i=2;i<=n;i++){
			int x;
			scanf("%d",&x);
			G[x].push_back(i);
		}
		dfs(1);
		for(int i=0;i<=n;i++) ans=max(ans,f[1][n][i]);
		printf("%lld\n",ans);
	}
	return 0;
}

