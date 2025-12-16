#include <bits/stdc++.h>
using namespace std;
namespace solve{
const int maxn=8005;
int n,m;
int fa[maxn];
vector<int> G[maxn];
int a[maxn];
int res;
int dfn[maxn],dfncnt;
void dfs(int u){
	dfn[u]=0;
	for(int v:G[u]) dfs(v),dfn[u]=max(dfn[u],dfn[v]);
	if(G[u].size()) ++dfn[u];
//	dfn[u]=dfncnt++;
}
void dfs2(int u,set<int> &st){
	st.emplace(dfn[u]);
	for(int v:G[u]){
		dfs2(v,st);
	}
}
void work(){
	cin>>n>>m;
	dfncnt=0;
	for(int i=1;i<=n;++i){
		G[i].clear();
		dfn[i]=0;
	}
	for(int i=2;i<=n;++i){
		cin>>fa[i];
		G[fa[i]].emplace_back(i);
	}
	dfs(1);
	int ans=0;
	double clk=clock();
	mt19937 rng(time(0));
	while(clock()-clk<0.35*CLOCKS_PER_SEC){
		int res=0;
		for(int i=1;i<=n;++i){
			set<int> st;
			dfs2(i,st);
			int mex=0;
			while(st.count(mex)) ++mex;
			res+=mex;
		}
		ans=max(res,ans);
		for(int i=1;i<=n;++i) a[i]=rng()%n;
	}
	cout<<ans<<'\n';
}
};
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--) solve::work();
}