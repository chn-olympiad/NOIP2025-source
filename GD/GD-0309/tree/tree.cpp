#include "bits/stdc++.h"
using namespace std;
int f[15][1<<13],n;
vector<int> G[15];
int ans[1<<13];
void dfs(int u) {
	memset(f[u],0xcf,sizeof f[u]);
	for(int i=0;i<n;++i) f[u][1<<i]=0;
	for(int v:G[u]) {
		dfs(v);
		for(int i=(1<<n)-1;i;--i) {
			for(int j=(1<<n)-1;j;--j) {
				f[u][i|j]=max(f[u][i|j],f[u][i]+f[v][j]); 
			}
		}
	}
	cout<<u<<'\n';
	for(int s=1;s<(1<<n);++s) if(f[u][s]>=0) f[u][s]+=ans[s];
//	for(int i=1;i<(1<<n);++i) cout<<f[u][i]<<" \n"[i==(1<<n)-1];
}
inline void slv() {
	int m; cin>>n>>m;
	for(int i=1;i<=n;++i) G[i].clear();
	for(int i=2,x;i<=n;++i) {
		cin>>x; G[x].push_back(i);
	}
	dfs(1);
	int fin=0;
	for(int i=1;i<(1<<n);++i) fin=max(fin,f[1][i]);
	cout<<fin<<'\n';
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	for(int i=1;i<(1<<13);++i) {
		if(!(i&1)) ans[i]=0;
		else ans[i]=ans[i>>1]+1;
	}
	int T; cin>>T; while(T--) slv();
	return 0;
}
