#include"cstdio"
#include"vector"
inline int max(int x,int y){return x>y?x:y;}
int n,m;
int F[4010][60][60];
int f[400][400][400];
int g[400];
int p[4010];
std::vector<int>e[4010];
void dfs(int x){
	for(int y:e[x])dfs(y);
	for(int i=1;i<=m+1;i++)g[i]=0;
	for(int y:e[x])
		for(int i=1;i<=m+1;i++)
			g[i]+=f[y][1][i];
	for(int i=1;i<=m+1;i++){
		for(int j=i;j<=m+1;j++){
			f[x][i][j]=j;
			for(int y:e[x]){
				f[x][i][j]=max(f[x][i][j],f[y][i+1][max(j,i+1)]+g[j]-f[y][1][j]+j);
			}
		}
	}
}
void Dfs(int x){
	for(int y:e[x])Dfs(y);
	for(int i=1;i<=m+1;i++)g[i]=0;
	for(int y:e[x])
		for(int i=1;i<=m+1;i++)
			g[i]+=F[y][1][i];
	for(int i=1;i<=m+1;i++){
		for(int j=i;j<=m+1;j++){
			F[x][i][j]=j;
			for(int y:e[x]){
				F[x][i][j]=max(F[x][i][j],F[y][i+1][max(j,i+1)]+g[j]-F[y][1][j]+j);
			}
		}
	}
}
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
		e[p[i]].push_back(i);
	}
	if(n<=400){
		dfs(1);
		printf("%d\n",f[1][1][1]);
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)
				for(int k=1;k<=m;k++)
					f[i][j][k]=0;
	}else{
		Dfs(1);
		printf("%d\n",F[1][1][1]);
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)
				for(int k=1;k<=m;k++)
					F[i][j][k]=0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--)sol();
	return 0;
}
/*
*/
