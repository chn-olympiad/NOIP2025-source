#include<bits/stdc++.h>
using namespace std;
const int N=130;
int T,n,m;
int f[N][N][N];//i 子树内剩 j 个没填，mex 为 k 的最大和
int g[N][N];
int tg[N][N];
int suf[N][N];//剩 k 个没填
int tmp[N];
int siz[N];
vector<int> G[N];
void Dfs(int u) {
	f[u][1][0]=0;
	f[u][0][1]=0;
	siz[u]=1;
	for(int i=0;i<=n;i++) g[u][i]=-1;
	g[u][0]=0;
	for(int i=G[u].size()-1;i>=0;i--) {
		int v=G[u][i];
		for(int j=0;j<=n;j++) suf[v][j]=tg[u][j]=g[u][j];
		Dfs(v);
		siz[u]+=siz[v];
		for(int j=0;j<=siz[v];j++) {
			int mx=-1;
			for(int k=0;k<=n+1;k++)
				mx=max(mx,f[v][j][k]);
			if(mx==-1) continue;
			for(int k=n-j;k>=0;k--)
				if(g[u][k]!=-1)
					tg[u][k+j]=max(tg[u][k+j],g[u][k]+mx);
		}
		for(int j=0;j<=n;j++) g[u][j]=tg[u][j];
	}
	for(int i=0;i<=n;i++) g[u][i]=-1;
	g[u][0]=0;
	for(int v:G[u]) {
		for(int j=0;j<=n;j++) tg[u][j]=g[u][j];
		for(int i=0;i<=n;i++) tmp[i]=-1;
		for(int j=0;j<=n;j++)
			for(int k=0;j+k<=n;k++)
				if(suf[v][j]!=-1&&g[u][k]!=-1) {
					tmp[j+k]=max(tmp[j+k],suf[v][j]+g[u][k]);
				}
		for(int j=0;j<=siz[v];j++)
			for(int k=0;k<=n+1;k++) {
				if(f[v][j][k]==-1) continue;
				for(int p=0;p+j+1<=n;p++) {
					if(tmp[p]==-1) continue;
					f[u][p+j+1][k]=max(f[u][p+j+1][k],f[v][j][k]+tmp[p]);
				}
			}
		for(int j=0;j<=siz[v];j++) {
			int mx=-1;
			for(int k=0;k<=n+1;k++)
				mx=max(mx,f[v][j][k]);
			if(mx==-1) continue;
			for(int k=n-j;k>=0;k--)
				if(g[u][k]!=-1)
					tg[u][k+j]=max(tg[u][k+j],g[u][k]+mx);
		}
		for(int j=0;j<=n;j++) g[u][j]=tg[u][j];
	}
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n+1;j++) {
			if(f[u][i][j]==-1) continue;
			for(int k=1;k<=i;k++) {
				f[u][i-k][j+k]=max(f[u][i-k][j+k],f[u][i][j]);
			}
		}
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n+1;j++) {
			if(f[u][i][j]==-1) continue;
			f[u][i][j]+=j;
		}
}
void Solve() {
	cin>>n>>m;
	memset(f,-1,sizeof f);
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=2,x;i<=n;i++) cin>>x,G[x].push_back(i);
	Dfs(1);
	int ans=0;
	for(int i=0;i<=n+1;i++)
		ans=max(ans,f[1][0][i]);
	cout<<ans<<"\n";
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) Solve();
	return 0;
}
