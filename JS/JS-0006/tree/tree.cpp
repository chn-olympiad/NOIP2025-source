#include<stdio.h>
#include<vector>
#include<string.h>
#include<algorithm>
#define M 365
using namespace std;
int n,m,fa[M],S,sz[M];
int F[M][M][M],T[M][M],H[M][M];
vector<int> G[M];
void dfs(int x){
	memset(F[x][1],-0x3f,sizeof F[x][1]);
	memset(F[x][0],-0x3f,sizeof F[x][0]);
	sz[x]=1,F[x][1][0]=0,H[x][1]=0;
	for(int p:G[x]){
		dfs(p);
		for(int i=1;i<=sz[x]+sz[p];++i) for(int j=0;j<=n;++j) T[i][j]=-1e9;
		for(int i=1;i<=sz[x];++i) for(int j=0;j<=sz[p];++j) for(int k=0;k<=n;++k)
			T[i+j][k]=max({T[i+j][k],F[x][i][k]+H[p][j],H[x][i]+F[p][j][k]});
		sz[x]+=sz[p];
		for(int i=1;i<=sz[x];++i){
			H[x][i]=0;
			for(int j=0;j<=n;++j) F[x][i][j]=T[i][j],H[x][i]=max(H[x][i],F[x][i][j]);
		}
	}
	for(int i=1;i<=sz[x];++i) for(int j=0;j<=n;++j) if(i+j<=n)
		F[x][0][i+j]=max(F[x][0][i+j],F[x][i][j]);
	for(int i=0;i<=sz[x];++i){
		H[x][i]=0;
		for(int j=0;j<=n;++j) F[x][i][j]+=j,H[x][i]=max(H[x][i],F[x][i][j]);
	}
}
inline void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i) G[i].clear();
	for(int i=2;i<=n;++i) scanf("%d",fa+i),G[fa[i]].push_back(i);
	dfs(1);
	printf("%d\n",H[1][0]);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--) solve();
}