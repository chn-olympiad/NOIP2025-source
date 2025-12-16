#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=365;
int f[N][N][N],g[N][N];
vector<int>e[N];
int t,n,m,siz[N];

void dfs(int u){
	siz[u]=1;
	f[u][1][0]=0;
	f[u][0][1]=0;
	for(auto v:e[u]){
		dfs(v);
		for(int i=0;i<=siz[u];++i){
			for(int j=0;j<=siz[v];++j){
				for(int k=0;i+k<=siz[u];++k){
					for(int l=0;l+j<=siz[v];++l){
						g[max(i,j)][k+l]=max(g[max(i,j)][k+l],f[u][i][k]+f[v][j][l]);
					}
				}
			}
		}
		siz[u]+=siz[v];
		for(int i=0;i<=siz[u];++i){
			for(int j=0;i+j<=siz[u];++j){
				f[u][i][j]=g[i][j];
				g[i][j]=0;
			}
		}
	}
	for(int i=siz[u];i>=0;--i)for(int j=0;j+i<=siz[u];++j)for(int k=0;k<=j;++k)g[i+k][j-k]=max(f[u][i][j],g[i+k][j-k]);
	for(int i=siz[u];i>=0;--i)for(int j=0;j+i<=siz[u];++j)f[u][i][j]=max(f[u][i][j],g[i][j]),g[i][j]=0;
	for(int i=siz[u];i>=0;--i)for(int j=0;j+i<=siz[u];++j)f[u][i][j]+=i;
}

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(;t--;){
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			int p;cin>>p;
			e[p].push_back(i);
		}
		memset(f,0,sizeof f);
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;++i)for(int j=0;j<=n;++j)ans=max(ans,f[1][i][j]);
		cout<<ans<<'\n';
		for(int i=1;i<=n;++i)e[i].clear();
	}
	return 0;
}

