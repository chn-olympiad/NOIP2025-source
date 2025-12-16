#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
int T,n,m,sz[N],f[N][N];
vector<int> g[N];
void dfs(int u){
	sz[u]=1;
	for(auto v:g[u]){
		dfs(v);
		sz[u]+=sz[v];
	}
	f[u][0]=0;
	for(int i=1;i<=sz[u];i++){
		f[u][i]=max(f[u][i],f[u][i-1]+1);
	}
	for(auto v:g[u]){
		for(int i=sz[u];i>=0;i--){
			for(int j=min(sz[v],i);j>=0;j--){
				f[u][i]=max(f[u][i],f[u][i-j]+f[v][j]);
			}
			f[u][i]=max(f[u][i],f[u][i-1]+1);
		}
	}
	cout<<u<<" "<<f[u][sz[u]]<<"\n";
}
void solve(){
	cin>>n>>m;
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++){
		g[i].clear();
		sz[i]=1;
	}
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		g[x].push_back(i);
	}
	if(n==1)
	cout<<*(n+1)/2-1<<"\n";
	dfs(1);
	//cout<<f[1][sz[1]]<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--)solve();
	return 0;
}

