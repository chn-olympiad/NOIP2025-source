#include<bits/stdc++.h>
using namespace std;
const int N=8008,M=808;
const int inf=(1<<30);
int dp[N][M],mx[N];
vector<int>edge[N];
int n,m;
int d[N];
int siz[N],f[N];
void dfs(int u){
	siz[u]=1;
	for(auto v:edge[u]){
		d[v]=d[u]+1;
		dfs(v);
		siz[u]=siz[u]+siz[v];
	}
	return;
}
int cur[N],nxt[N];
void dfsres(int u){
	for(auto v:edge[u]) dfsres(v);
	cur[0]=0;
	for(int i=1;i<=n;i++) cur[i]=-inf;
	sort(edge[u].begin(),edge[u].end(),[](int x,int y){
		return siz[x]>siz[y];
	});
	for(auto v:edge[u]){
		for(int i=0;i<=siz[u];i++) nxt[i]=cur[i];
		for(int i=0;i<=siz[u];i++){
			for(int j=1;j<=siz[v];j++){
				nxt[max(i,j)]=max(nxt[max(i,j)],cur[i]+dp[v][j]);
				nxt[i]=max(nxt[i],cur[i]+dp[v][j]);
			}
		}
		for(int i=siz[v];i<=siz[u];i++){
			nxt[i]=max(nxt[i],cur[i-siz[v]]);
		}
		for(int i=0;i<=siz[u];i++) cur[i]=nxt[i];
	}
	for(int i=1;i<=siz[u];i++) dp[u][i]=cur[i-1]+i;
	return;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>f[i];
			edge[f[i]].push_back(i);
		}
		d[1]=1;
		dfs(1);dfsres(1);
		for(int i=1;i<=n;i++) edge[i].clear();
		int res=-inf;
		for(int i=0;i<=n;i++) res=max(res,dp[1][i]);
		cout<<res<<"\n";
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
