#include <iostream>
#include <vector>

using namespace std;

const int N=370,inf=1e9;

int t,n,m,sz[N],f[N][N][N],g[N][N];
vector<int> e[N];

void dfs(int u){
	sz[u]=1;
	for (int i=0;i<=1;i++)
		for (int j=0;j<=1;j++)
			f[u][i][j]=-inf;
	f[u][1][0]=0;
	for (auto v:e[u]){
		dfs(v);
		for (int i=0;i<=sz[u]+sz[v];i++)
			for (int j=0;j<=sz[u]+sz[v];j++)
				g[i][j]=-inf;
		for (int x1=0;x1<=sz[u];x1++)
			for (int y1=0;y1<=sz[u];y1++)
				for (int x2=0;x2<=sz[v];x2++)
					for (int y2=0;y2<=sz[v];y2++)
						g[x1+x2][max(y1,y2)]=max(g[x1+x2][max(y1,y2)],f[u][x1][y1]+f[v][x2][y2]);
		sz[u]+=sz[v];
		for (int i=0;i<=sz[u];i++)
			for (int j=0;j<=sz[u];j++)
				f[u][i][j]=g[i][j];
	}
	for (int i=0;i<=sz[u];i++)
		for (int j=0;j<=sz[u];j++){
			int mx=0;
			for (int k=0;k<=j&&i+k<=sz[u];k++)
				mx=max(mx,f[u][i+k][j-k]+j);
			f[u][i][j]=mx;
//			cout<<"f "<<u<<" "<<i<<" "<<j<<" = "<<mx<<"\n";
		}
}

void work(){
	cin>>n>>m;
	for (int i=1;i<=n;i++)
		e[i].clear();
	for (int i=2,fa;i<=n;i++)
		cin>>fa,e[fa].push_back(i);
	dfs(1);
	int ans=0;
	for (int i=0;i<=n;i++)
		ans=max(ans,f[1][0][i]);
	cout<<ans<<"\n";
}

int main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>t;
	while (t--)
		work();
	return 0;
}
