#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int N=360+10;
bool mst;
int n,m,fah[N],ans;
vector<int> e[N];
inline void tmax(int &x,int y){y>x?(x=y):0;}

int mx[N],sz[N];
int f[N][N][N];
int g[N][N];
void dfs(int u,int fa){
	sz[u]=1;
	for(int v:e[u]){
		dfs(v,u);
		sz[u]+=sz[v];
	}
	for(int i=0;i<=sz[u];++i)
		for(int j=0;j<=sz[u];++j)
			f[u][i][j]=-1e9;
	sz[u]=mx[u]=1;
	f[u][0][1]=0;
	for(int v:e[u]){
		for(int i=0;i<=sz[u]+sz[v];++i)
			for(int j=0;j<=sz[u]+sz[v];++j)
				g[i][j]=-1e9;
		for(int ni=0;ni<=mx[u];++ni){
			for(int nj=0;nj<=sz[u]-ni;++nj){
				for(int ii=0;ii<=sz[v];++ii){
					for(int jj=0;jj<=sz[v]-ii;++jj){
						tmax(g[max(ni,ii)][nj+jj],
							f[u][ni][nj]+f[v][ii][jj]);
					}
				}
			}
		}
		sz[u]+=sz[v],mx[u]=max(mx[u],sz[v]);
		for(int i=0;i<=sz[u];++i)
			for(int j=0;j<=sz[u];++j)
				f[u][i][j]=g[i][j];
	}
	for(int i=0;i<=sz[u];++i)
		for(int j=0;j<=sz[u];++j)
			g[i][j]=-1e9;
	for(int i=0;i<=sz[u];++i){
		for(int j=0;j<=sz[u];++j){
			for(int k=0;k<=j;++k){
				tmax(g[i+k][j-k],f[u][i][j]+i+k);
			}
		}
	}
	for(int i=0;i<=sz[u];++i){
		for(int j=0;j<=sz[u];++j){
			f[u][i][j]=g[i][j];
		}
	}
	return;
}

//const int NN=4e3+10;
//int ff[NN][NN];
//int gg[NN][NN];
//int hh[NN][NN];

bool med;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
//	cerr<<((&mst)-(&med))/1048576.0<<'\n';
	int T;
	cin>>T;
	while(T--){
		for(int i=1;i<=n;++i) e[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>fah[i];
			e[fah[i]].push_back(i);
		}
		if(m==1){
			cout<<n+1<<'\n';
			continue;
		}
//		if(m==2){
//			solve();
//			continue;
//		}
		dfs(1,0);
		ans=-1e9;
		for(int i=1;i<=n;++i) tmax(ans,f[1][i][0]);
		cout<<ans<<'\n';
	}
	return 0;
}
