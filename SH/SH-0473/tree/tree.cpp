#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[5010],deg[5010],dp[5010],wi[5010],sz[5010];
vector<int> g[5010];int ans=0;
int topo[5010],xs=0;
void dfs(int idx){
	if(deg[idx]==0){
		if(wi[idx]==0)dp[idx]=1;
		else dp[idx]=0;
		sz[idx]=dp[idx];
		return;
	}int mx=0,mx2=0;sz[idx]=0;
	for(auto i:g[idx]){
		dfs(i);
		sz[idx]+=dp[i];
		mx=max(mx,dp[i]);
		mx2=max(mx2,wi[i]);
	}if(mx==wi[idx]||mx2==wi[idx]-1)dp[idx]=mx+1;
	else dp[idx]=mx;
	sz[idx]+=dp[idx];
}

void setx(int ix){
	if(ix==n){
		for(int i=0;i<wi[fa[topo[ix]]];i++){
			wi[topo[ix]]=i;
			dfs(1);
			ans=max(ans,sz[1]);
		}return;
	}
	for(int i=0;i<wi[fa[topo[ix]]];i++){
		wi[topo[ix]]=i;
		setx(ix+1);
	}
}
void stopo(int idx){
	topo[++xs]=idx;
	for(auto i:g[idx]){
		stopo(i);
	}
}
int main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;xs=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			deg[fa[i]]++;
			g[fa[i]].push_back(i);
		}int uj=0;
		for(int i=1;i<=n;i++)uj+=deg[i];
		cout<<uj+1<<'\n';
//		stopo(1);
//		setx(1);
//		cout<<ans<<'\n';
//		for(int i=1;i<=n;i++)g[i].clear(),deg[i]=0;
	}
	return 0;
}
