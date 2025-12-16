#include<bits/stdc++.h>
#define ci const int
#define ll long long
using namespace std;
ci N=365,inf=1e9;
inline void upd(int &x,ci v){
	x=x>v?x:v;
}
int n,m,f[N][N][N],siz[N],tmp[N][N];
vector<int>g[N];
void Init(){
	for(int i=1;i<=n;++i)g[i].clear();
}
void dfs(ci x){
	for(int i=0;i<=n;++i)for(int j=0;j<=n;++j)f[x][i][j]=-inf;
	siz[x]=1,f[x][0][1]=0;
	for(int y:g[x]){
		dfs(y);
		for(int i=0;i<=siz[x]+siz[y];++i)for(int j=0;j<=siz[x]+siz[y];++j)tmp[i][j]=-inf;
		for(int i1=0;i1<=siz[x];++i1)
			for(int j1=0;j1<=siz[x];++j1)
				for(int i2=0;i2<=siz[y];++i2)
					for(int j2=0;j2<=siz[y];++j2)
						tmp[max(i1,i2)][j1+j2]=max(tmp[max(i1,i2)][j1+j2],f[x][i1][j1]+f[y][i2][j2]);
		siz[x]+=siz[y];
		for(int i=0;i<=siz[x];++i)for(int j=0;j<=siz[x];++j)f[x][i][j]=tmp[i][j];
	}
	for(int i=0;i<=siz[x];++i)
		for(int j=0;j<=siz[x];++j)
			for(int k=0;k<=j;++k)
				f[x][i+k][j-k]=max(f[x][i+k][j-k],f[x][i][j]);
	for(int i=0;i<=siz[x];++i)
		for(int j=0;j<=siz[x];++j)
			f[x][i][j]+=i;
}
void Work(){
	scanf("%d%d",&n,&m);
	for(int i=2,fa;i<=n;++i)scanf("%d",&fa),g[fa].push_back(i);
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;++i)for(int j=0;j<=n;++j)ans=max(ans,f[1][i][j]);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)Work(),Init();
	return 0;
}