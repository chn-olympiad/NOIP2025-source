#include<iostream>
#include<vector>
#define For(a,b,c) for(int a=b;a<=(c);++a)
using namespace std;
const int N=5004;
int a[N],fa[N],sz[N];
vector<int>tr[N];//,depsz[N];
void dfs1(int u,int dep){
	sz[u]=1;
	for(int v:tr[u]) dfs1(v,dep+1),sz[u]+=sz[v];
//	depsz[dep].emplace_back(sz[u]);
}
int mx[N];
void dfs2(int u){
	for(int v:tr[u]) dfs2(v);
	const int len=tr[u].size();
	For(msk,0,(1<<len)-1){
		int pans=0,sm=0,mxsz=0;
	 For(i,0,len-1){
	 	if(msk>>i&1) pans+=mx[tr[u][i]],mxsz=max(mxsz,sz[tr[u][i]]);
	 	else sm+=sz[tr[u][i]];
		}
		pans+=sm+mxsz;
		mx[u]=max(mx[u],pans);
	}++mx[u];
}
/*
0: stackable
1: self
*/
int main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); int T=1;
	cin>>T;
	while(T--){
		int n,m; cin>>n>>m;
		For(i,2,n) cin>>fa[i],tr[fa[i]].emplace_back(i);
		dfs1(1,1);
		dfs2(1);
		cout<<mx[1]<<"\n"; // ****;
//		For(i,1,n) cerr<<mx[i]<<", ";
//		For(i,1,m+1){
//			for(int x:depsz[i]) cout<<x<<" ";
//			cout<<"\n";
//		}
	}
}
/*

*/

