#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define F(i,a,b) for(int i=(a);i<=(b);i++)
const int N=8e3+10;
int t,n,m,ans=0,vis[N],d[N],dep[N],maxd[N];
vector<int>g[N];
void dfs0(int u,int fa){
	dep[u]=dep[fa]+1,maxd[u]=dep[u];
	for(int v:g[u])
	if(v!=fa)dfs0(v,u),maxd[u]=max(maxd[u],maxd[v]);
}
void dfs(int u,int fa){
	if(g[u].size()==1){
		if(!vis[fa])vis[fa]=1,ans++,d[u]=1;
		if(dep[u]==maxd[fa])d[fa]++;
		return;
	}
	for(int v:g[u])if(v!=fa)dfs(v,u),d[u]=max(d[u],d[v]);
	d[u]+=1,ans+=d[u];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	freopen("std.ans","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;ans=0;
		fill(vis,vis+n+1,0);
		fill(d,d+n+1,0);
		fill(dep,dep+n+1,0);
		fill(maxd,maxd+n+1,0);
		F(i,1,n)g[i].clear();
		F(i,2,n){
			int pa;cin>>pa;
			g[pa].pb(i),g[i].pb(pa);
		}
		dep[0]=-1;
		dfs0(1,0);
//		F(i,1,n)cout<<dep[i]<<" "<<maxd[i]<<"\n";
		dfs(1,0);
		cout<<ans<<"\n";
//		F(i,1,n)cout<<i<<" "<<d[i]<<"\n";
//		cout<<"\n\n\n";
	}

	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

ans is 52
mt output is 42
*/
