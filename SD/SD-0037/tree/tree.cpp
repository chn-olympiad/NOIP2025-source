#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
const int N=4005,M=20,inf=1e9+5;
int T,n,m;vector<int>gr[N];
int f[M][1<<M],tmp[1<<M],g[1<<M],sz[N];
void dfs(int p){
	for(int S=0;S<(1<<m);S++)f[p][S]=-inf;
	for(int i=0;i<m;i++)f[p][1<<i]=0;
	sz[p]=1;
	for(auto to:gr[p]){
		dfs(to);
		for(int S=0;S<(1<<m);S++)tmp[S]=f[p][S];
		for(int S=0;S<(1<<m);S++){
			if(__builtin_popcount(S)>sz[p])continue;
			for(int T=0;T<(1<<m);T++){
				if(__builtin_popcount(T)>sz[to])continue;
				tmp[S|T]=max(tmp[S|T],f[p][S]+f[to][T]+g[T]);
			}
		} 
		for(int S=0;S<(1<<m);S++)f[p][S]=tmp[S];
		sz[p]+=sz[to];
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)gr[i].clear();
	for(int i=2,u;i<=n;i++)
		cin>>u,gr[u].push_back(i);
	dfs(1);
	int ans=0;
	for(int S=0;S<1<<m;S++)ans=max(ans,f[1][S]+g[S]);
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int S=0;S<1<<18;S++){
		int i=0;while((S>>i)&1)i++;
		g[S]=i;
	}
	cin>>T;while(T--)solve();
	return 0;
}

