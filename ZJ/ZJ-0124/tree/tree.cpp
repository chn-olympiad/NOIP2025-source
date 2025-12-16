#include <bits/stdc++.h>
using namespace std;

const int N=369;
int T,n,m,fd[N],siz[N];
int f[N][N][N],g[N][N][2],h[N][N][2],tmp[N][N];
vector<int> v[N];

inline void upd(int &x,int y){x=max(x,y);}

inline void dfs(int x){
	for (int y:v[x]) dfs(y);
	for (int i=0;i<=n;++i) g[i][0][0]=0,g[i][0][1]=-1e9;
	g[0][0][1]=0;
	for (int y:v[x]){
		for (int i=0;i<=n;++i) for (int j=0;j<=siz[x]+siz[y];++j) 
			h[i][j][0]=g[i][j][0],h[i][j][1]=g[i][j][1],g[i][j][0]=g[i][j][1]=-1e9;
		for (int i=0;i<=n;++i) for (int j=0;j<=siz[y];++j) tmp[i][j]=f[y][i][j];
		for (int i=1;i<=n;++i) for (int j=0;j<=siz[y];++j) tmp[i][j]=max(tmp[i][j],tmp[i-1][j]);
		for (int i=0;i<=n;++i) for (int j=0;j<=siz[x];++j) for (int k=0;k<=siz[y];++k){
			upd(g[i][j+k][1],h[i][j][0]+f[y][i][k]);
			for (int t=0;t<2;++t) upd(g[i][j+k][t],h[i][j][t]+tmp[i][k]);
		}
		siz[x]+=siz[y];
	}
	for (int i=0;i<=n;++i) for (int j=siz[x];j>=0;--j) g[i][j+1][1]=g[i][j][1];
	for (int i=0;i<=n;++i) g[i][0][1]=-1e9;
	++siz[x];
	for (int i=0;i<n;++i) for (int j=siz[x];j;--j) upd(g[i+1][j-1][1],g[i][j][1]);
	for (int i=0;i<=n;++i) for (int j=0;j<=siz[x];++j) f[x][i][j]=g[i][j][1]+i;
	// cout<<x<<':'<<siz[x]<<'\n';
	// for (int i=0;i<=n;++i) for (int j=0;j<=siz[x];++j){
	// 	if (f[x][i][j]<0) cout<<'-';
	// 	else cout<<f[x][i][j];
	// 	cout<<(j==siz[x]?'\n':' ');
	// }
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);

	cin>>T;

	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;++i) v[i].clear(),siz[i]=0;
		for (int i=2;i<=n;++i) cin>>fd[i],v[fd[i]].push_back(i);
		for (int i=0;i<=n;++i) for (int j=0;j<=n;++j) for (int k=0;k<=n;++k) f[i][j][k]=-1e9;
		dfs(1);
		int ans=0;
		for (int i=0;i<=n;++i) for (int j=0;j<=n;++j) ans=max(ans,f[1][i][j]);
		cout<<ans<<'\n';
	}

	return 0;
}