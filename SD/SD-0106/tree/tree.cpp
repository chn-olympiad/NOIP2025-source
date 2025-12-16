#include<bits/stdc++.h>
using namespace std;
const int mxn=426;
int t,n,m,p[mxn];
namespace Ai_Graph{
	struct Edge{
		int to,ne;
	}e[mxn];
	int ecnt=2,head[mxn];
	inline void add(int u,int v){
		e[ecnt]={v,head[u]};
		head[u]=ecnt++;
		return ;
	}
}
using namespace Ai_Graph;
//f_i,j,k i子树mex为k省下j个点的最大权值
int ans,f[mxn][mxn][mxn],sz[mxn]; 
inline void G(int& x,int y){
	x>=y?:x=y;
	return ;
}
void dfs(int x){
	f[x][sz[x]=1][0]=0;
	for(int i=head[x],v;i;i=e[i].ne){
		dfs(v=e[i].to);
		for(int j=sz[x];~j;j--){
			for(int l=max(sz[x]-1,sz[v]),b;~l;l--){
				b=f[x][j][l];
				for(int r=0;r<=l;r++)
					G(f[x][j][l],b+f[v][0][r]);
				for(int r=l+1;r<=sz[v];r++)
					G(f[x][j][r],b+f[v][0][r]);
			}
			for(int k=1;k<=sz[v];k++)
				for(int l=max(sz[x]-1,sz[v]);~l;l--){
					for(int r=0;r<=l;r++)
						G(f[x][j+k][l],f[x][j][l]+f[v][k][r]);
					for(int r=l+1;r<=sz[v];r++)
						G(f[x][j+k][r],f[x][j][l]+f[v][k][r]);
				}
		}
		sz[x]+=sz[v];
	}
//	for(int i=0;i<=sz[x];i++)
//		for(int j=0;j<=sz[x];j++)
//			printf("%d %d %d %d\n",x,i,j,f[x][i][j]);
	for(int i=sz[x]-1;~i;i--)
		for(int j=1;j<=sz[x];j++)
			G(f[x][i][j],f[x][i+1][j-1]);
	for(int i=0;i<=sz[x];i++)
		for(int j=0;j<=sz[x];j++){
			f[x][i][j]+=j;
//			printf("%d %d %d %d\n",x,i,j,f[x][i][j]);
		}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2,j;i<=n;i++){
			scanf("%d",&j);
			add(j,i);
		}
		memset(f,-0x3f,sizeof f);
		dfs(1);
		ans=0;
		for(int j=0;j<=n;j++)
			G(ans,f[1][0][j]);
		printf("%d\n",ans);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
