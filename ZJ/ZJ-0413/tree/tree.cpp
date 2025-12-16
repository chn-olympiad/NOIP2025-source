#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10,M=888;
int n,m,fa[N],sz[N];
vector <int> e[N];
bitset <42> b[N];
int a[N],sum,ans;
void dfs2(int u){
	sz[u]=1;
	for(int v:e[u]) if(v!=fa[u]) dfs2(v),sz[u]+=sz[v];
}
void dfs1(int u){
	b[u].reset();
	b[u].set(a[u]);
	for(int v:e[u]) if(v!=fa[u]) dfs1(v),b[u]|=b[v];
	sum+=(~b[u])._Find_first();
}
void dfs(int k,int x){
	a[k]=x;
	if(k==n){
		sum=0;
		dfs1(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<sz[fa[k+1]];i++) dfs(k+1,i);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		e[i].clear();
	}
	for(int i=2;i<=n;i++) cin>>fa[i],e[fa[i]].push_back(i);
	dfs2(1);
	ans=0;
	sz[0]=n;
	dfs(0,0);
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	for(cin>>T;T--;) solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
