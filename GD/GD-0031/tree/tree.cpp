#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=8010,M=370;
void add(int &x,int y){x=max(x,y);}
int f[M][M][M],g[M][M];
vector<int> e[N];
int n,m,siz[N];
void dfs(int u){
	for(int v:e[u])dfs(v);
	f[u][0][0]=f[u][1][0]=0;
	siz[u]=1;
	for(int v:e[u]){
		memset(g,-63,sizeof(g));
		for(int i=0;i<=siz[u];i++)for(int j=0;j<=siz[v];j++){
			int mx1=0,mx2=0;
			for(int k=0;k<=n;k++){
				mx1=max(mx1,f[u][i][k]);
				mx2=max(mx2,f[v][j][k]);
				add(g[i+j][k],max(mx1+f[v][j][k],mx2+f[u][i][k]));
			}
		}
		siz[u]+=siz[v];
		swap(f[u],g);
	}
	for(int k=0;k<n;k++)
		for(int i=1;i<=siz[u];i++)
			add(f[u][i-1][k+1],f[u][i][k]);
	for(int k=0;k<=n;k++)for(int i=0;i<=siz[u];i++)f[u][i][k]+=k;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++){
		int j;cin>>j;
		e[j].push_back(i);
	}
	memset(f,-63,sizeof(f));
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)add(ans,f[1][i][j]);
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;cin>>T;
	while(T--)solve();
}

