#include<bits/stdc++.h>
#define int long long
using namespace std;
bool M_1;
int n,m,f[365][365][365],siz[8005],g[505][505],cnt;
vector<int>e[8005];
void dfs(int u,int fat) {
	for(int j=0;j<=n;j++) for(int t=0;t<=n;t++) f[u][j][t]=-1e18;
	siz[u]=1;f[u][0][1]=0;
	for(auto v:e[u]) {
		dfs(v,u);
		for(int j=0;j<=siz[u];j++) for(int k=0;k<=siz[u]-j;k++) {
			for(int t=0;t<=siz[v];t++) for(int p=0;p<=siz[v]-t;p++) {
				cnt++;
				g[max(j,t)][k+p]=max(g[max(j,t)][k+p],f[u][j][k]+f[v][t][p]);
			}
		}
		siz[u]+=siz[v];
		for(int j=0;j<=siz[u];j++) for(int k=0;k<=siz[u]-j;k++) {
			f[u][j][k]=g[j][k];
			g[j][k]=-1e18;
		}
	}
	for(int j=0;j<=siz[u];j++) for(int k=0;k<=siz[u]-j;k++) {
		for(int t=0;t<=k;t++) {
			g[j+t][k-t]=max(g[j+t][k-t],f[u][j][k]+j+t);
		}
	}
	for(int j=0;j<=siz[u];j++) for(int k=0;k<=siz[u]-j;k++) {
		f[u][j][k]=g[j][k];
		g[j][k]=-1e18;
	}
}
bool M_2;
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
//	cerr<<"memory="<<fabs(&M_1-&M_2)/1024/1024<<" MB\n";
	int TIM;cin>>TIM;
	while(TIM--) {
		cin>>n>>m;cnt=0;
		for(int i=2;i<=n;i++) {
			int p;cin>>p;
			e[p].push_back(i);
		}
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) g[i][j]=-1e18;
		dfs(1,1);int ans=0;
		for(int i=0;i<=n;i++) ans=max(ans,f[1][i][0]);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++) e[i].clear();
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
