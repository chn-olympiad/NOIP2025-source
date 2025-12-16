#include <bits/stdc++.h>
using namespace std;
int t;
int n,m;
int fa[8005];
vector<int> g[8005];
int dp[8005][805];
int mx;
int sz[8005],hi[8005];
void dfs2(int v,int dis,int s,int j){
	s+=max(dis,j);
	mx=max(mx,s);
	int sum=0;
	for(auto to:g[v]){
		sum+=dp[to][max(dis,j)];
	}
	for(auto to:g[v]){
		dfs2(to,dis+1,sum-dp[to][max(dis,j)]+s,j);
	}
}
void dfs1(int v){
	sz[v]=1;
	hi[v]=1;
	if(g[v].empty()){
		for(int i=1;i<=m;++i) dp[v][i]=i;
		return;
	}
	for(auto to:g[v]) dfs1(to),sz[v]+=sz[to],hi[v]=max(hi[v],hi[to]+1);
	if((int)g[fa[v]].size()==1) return;
	for(int i=1,j=v;i<=m;++i,j=fa[j]){
		if(!j) break;
		// if((int)g[fa[j]].size()==1) continue;
		if(hi[v]<=i){
			dp[v][i]=i*sz[v];
			continue;
		}
		mx=0;
		dfs2(v,1,0,i);
		dp[v][i]=mx;
	}
	for(int i=1;i<=m;++i) dp[v][i]=max(dp[v][i],dp[v][i-1]);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		++m;
		for(int i=2;i<=n;++i){
			scanf("%d",&fa[i]);
			g[fa[i]].push_back(i);
		}
		dfs1(1);
		printf("%d\n",dp[1][1]);
		for(int i=1;i<=n;++i) g[i].clear();
	}
	return 0;
}