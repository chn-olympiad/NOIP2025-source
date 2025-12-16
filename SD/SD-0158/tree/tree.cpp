#include<bits/stdc++.h>
#define pb push_back
using namespace std;
const int N=505;
vector<int> v[N];
int n;
/*
g[i][j][k]
合并时，当前mex=j，前面用于递增的有k个 
简单维护最优决策就能n^2 
*/
int f[N][N],sz[N],g[N][N];
void dfs(int x,int fa){
	sz[x]=1;
	for(int y:v[x]){
		if(y==fa)continue;
		dfs(y,x);
		memset(g,0,sizeof(g));
		for(int i=1;i<=sz[x];i++){
			for(int j=0;j<=n;j++){
				for(int k=1;k<=sz[y];k++){
					if(k>i){
						g[i+j][j]=max(g[i][j],g[i][j]+f[y][k]+k);
					}
					else {
						g[i][j]=max(g[i][j]+f[y][k]+k+1,g[i+1][j+1]+f[y][k]+k);
					}
				}
			}
		}
		memcpy(f,g,sizeof(f));
	}
}
void solve(){
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n-1;i++){
		int x;
		scanf("%d",&x);
		v[x].pb(i);
	}
	dfs(1,0);
	int ans=0;
	for(int i=1;i<=n;i++){
		ans=max(ans,f[1][i]+i+1);
	}
	printf("%d",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)solve();
	return 0;
}
