#include<bits/stdc++.h>
#define N 4007

using namespace std;

int n,m,siz[N],h[2][367][367];
int sum[367];
vector<int> G[N],f[N][367];

void dfs(int u){
	siz[u]=1;
	for(int v:G[u]) dfs(v),siz[u]+=siz[v];
	if(!G[u].size()){
		for(int i=0;i<=m;i++) f[u][i][i]=(i+1)*(i+2)/2;
		return;
	}
	for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) h[0][i][j]=h[1][i][j]=0;
	for(int v:G[u]){
		for(int i=0;i<=m;i++) for(int j=i+1;j<=m;j++) f[v][i][j]=max(f[v][i][j],f[v][i][j-1]);
		for(int i=0;i<=m;i++){
			for(int j=i;j<=m;j++){
				h[1][i][j]=max(h[1][i][j]+max(f[v][0][j],siz[v]*(j+1)),h[0][i][j]+f[v][i+1][j+(i==j)]);
				h[0][i][j]+=max(f[v][0][j],siz[v]*(j+1));
			}
		}
	}
	for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) f[u][i][j]=h[1][i][j];
//	if(!G[u].size()){
//		for(int i=0;i<=m;i++) f[u][i][i]=(i+1)*(i+2)/2,f[u][0][i]=i+1;
//		return;
//	}
//	for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) h[0][i][j]=h[1][i][j]=0;
//	memset(sum,0,sizeof(sum));
//	for(int v:G[u]){
//		for(int i=0;i<=m;i++) for(int j=i+1;j<=m;j++) f[v][i][j]=max(f[v][i][j],f[v][i][j-1]);
//		for(int i=0;i<=m;i++){
//			sum[i]+=f[v][0][i];
//			for(int j=i;j<=m;j++){
//				h[1][i][j]=max(h[1][i][j]+f[v][0][j],h[0][i][j]+f[v][i+1][j+(i==j)]);
//				h[0][i][j]+=f[v][0][j];
//			}
//		}
//	}
//	for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) f[u][i][j]=h[1][i][j];
//	for(int i=0;i<=m;i++) f[u][0][i]=max(f[u][0][i],sum[i]+i+1);
}

void mian(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=2,x;i<=n;i++) scanf("%d",&x),G[x].push_back(i);
	for(int i=1;i<=n;i++) for(int j=0;j<=m+1;j++) f[i][j].assign(m+2,0);
	dfs(1);
	printf("%d\n",f[1][0][0]);
}

int main()
{
//	freopen("tree3.in","r",stdin);
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--) mian();
	return 0;
}
