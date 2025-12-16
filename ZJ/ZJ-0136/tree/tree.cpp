#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int sz[N],a[N],h[N],dp[N],ans;
vector<int>g[N];
void dfs(int u){
	sz[u]=1,a[u]=0,h[u]=1,dp[u]=0;
	int s=0;
	for(int v:g[u]){
		dfs(v),sz[u]+=sz[v];
		a[u]=max(a[u],a[v]+1);
		h[u]=max(h[u],h[v]+1);
		if(h[v]==1)s++;
		dp[u]=max(dp[u],dp[v]);
	}
	if(h[u]>2)ans+=a[u]+s+1,a[u]+=s;
	if(h[u]==2)ans+=sz[u]+1,a[u]=sz[u]-1;
	dp[u]+=sz[u];
}
void solve(){
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=2,fa;i<=n;i++)
		cin>>fa,g[fa].push_back(i);
	ans=0,dfs(1);
	cout<<max(ans,dp[1])<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;cin>>T;while(T--)solve();
	return 0;
}

