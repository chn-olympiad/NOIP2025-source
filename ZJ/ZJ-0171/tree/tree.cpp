#include<bits/stdc++.h>
using namespace std;
const int N=20;
int n,m,sz[N],f[N][N][N];
vector<int> g[N];
void dfs1(int x){
	sz[x]=1;
	for(int y:g[x]){
		dfs1(y);
		sz[x]+=sz[y];
	}
}
void dfs(int x){
	f[x][0][0]=1;
	for(int i=1;i<=(int)g[x].size();i++){
		f[x][i][0]=1;
		int y=g[x][i-1];
		dfs(y);
		if(i==1){
			f[x][i][0]=sz[y]+1;
			for(int j=1;j<n;j++)
				f[x][i][j]=f[y][g[y].size()][j-1]+j+1;
			continue;
		}
		for(int j=0;j<n;j++){
			for(int k=0;k<n;k++)
				f[x][i][max(j,k)]=max(f[x][i][max(j,k)],f[x][i-1][j]-j-1+f[y][g[y].size()][k]+max(j,k)+1);
			f[x][i][j+sz[y]]=max(f[x][i][j+sz[y]],f[x][i-1][j]+sz[y]);
		}
	}
}
void work(){
	memset(f,0xcf,sizeof(f));
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++){
		int x; scanf("%d",&x);
		g[x].push_back(i);
	}
	dfs1(1);
	dfs(1);
	int maxn=0;
	for(int i=0;i<n;i++)
		maxn=max(maxn,f[1][g[1].size()][i]);
	printf("%d\n",maxn);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; scanf("%d",&T);
	while(T--) work();
	return 0;
}
