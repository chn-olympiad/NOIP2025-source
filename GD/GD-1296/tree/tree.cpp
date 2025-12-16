#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=8005;
int n,m,fa[N],dep[N],sz[N];
vector<int> g[N];
void dfs(int u){
	sz[u]=1;
	for(int v:g[u]){
		dep[v]=dep[u]+1;
		dfs(v);
		sz[v]+=sz[u];
	}
} 
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) g[i].clear(); 
	for(int i=2;i<=n;i++) cin>>fa[i],g[fa[i]].push_back(i);
	dfs(1);
	if(m==1) cout<<n+1<<'\n';
	else cout<<2*n-1<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) solve();
	//ÔÝÊ±AFO 
	return 0;
}
