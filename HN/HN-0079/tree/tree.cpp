#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int N=365;
vector<int> e[N];
int f[N][N][N],pre1[N][N],pre2[N][N],g[N][N],siz[N];
void dfs(int u){
	f[u][0][1]=0;
	siz[u]=1;
	for(auto v:e[u]){
		dfs(v);
		for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++){
			g[i][j]=f[u][i][j];
			f[u][i][j]=-0x3f3f3f3f;
			if(!i) pre1[i][j]=g[i][j];
			else pre1[i][j]=max(g[i][j],pre1[i-1][j]);
		}
		for(int i=0;i<=siz[v];i++)
		for(int j=0;j<=siz[v];j++){
			if(!i) pre2[i][j]=f[v][i][j];
			else pre2[i][j]=max(f[v][i][j],pre2[i-1][j]);
		}
		for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++)
		for(int k=0;k<=siz[v];k++)
			f[u][i][j+k]=max(f[u][i][j+k],g[i][j]+pre2[min(i,siz[v])][k]);
		for(int i=0;i<=siz[v];i++)
		for(int j=0;j<=siz[v];j++)
		for(int k=0;k<=siz[u];k++)
			f[u][i][j+k]=max(f[u][i][j+k],f[v][i][j]+pre1[min(i,siz[u])][k]);
		siz[u]+=siz[v];
	}
	for(int i=0;i<=siz[u];i++)
	for(int j=siz[u];j>=0;j--){
		f[u][i][j]+=i;
		if(i&&j!=siz[u]) f[u][i][j]=max(f[u][i][j],f[u][i-1][j+1]+1);
	}
}
void work(){
	int n,m;
	cin>>n>>m;
	memset(f,-0x3f,sizeof(f));
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2;i<=n;i++){
		int fa;
		cin>>fa;
		e[fa].push_back(i);
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;i++)
	for(int j=0;j<=n;j++)
		ans=max(ans,f[1][i][j]);
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) work();
	return 0;
}