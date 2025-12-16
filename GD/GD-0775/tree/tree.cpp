#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
using ll=long long;
template<class...Arg>
void println(Arg...arg){
	int _[]={(cout<<arg<<' ',0)...};
	cout<<'\n';
}
vector<int> edge[8005];
int t;
int n,m;
int dp[8008];
int sons[8008],fa[8008],lay[8008];
int ans;
void dfs(int u){
	if(edge[u].empty()) return;
	bool first=true;
	int mxs=0;
	for(const auto&v:edge[u]) {
		fa[v]=fa[u]+1;
		if(first&&fa[v]==m&&edge[u].size()>1){
			dp[v]=1;
			sons[v]=0;
			first=false;
		}
		dfs(v);
		mxs=max(mxs,sons[v]);
	}
	for(const auto&v:edge[u]){
		if(edge[v].empty()){
			if(fa[v]>1&&dp[v]!=1){
				dp[v]=0;
				sons[v]=mxs+1;
				mxs+=1;
			}else{
				dp[v]=1;
			}
		}
	}
	sons[u]=mxs+1;
	for(const auto&v:edge[u]){
		dp[u]+=dp[v];
	}
	dp[u]+=sons[u]+1;
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) edge[i].clear();
	for(int i=1;i<=n;i++){
		//for(int j=1;j<=n;j++) dp[i][j]=INT_MIN;
		dp[i]=0;
	}
	fill(sons,sons+n+1,0);
	fill(fa,fa+n+1,0);
	fill(lay,lay+n+1,0);
	int f;
	for(int i=2;i<=n;i++){
		cin>>f;
		edge[f].push_back(i);
	}
	dfs(1);
//	for(int i=1;i<=n;i++){
//		println(i,dp[i],sons[i]);
//	}
	cout<<dp[1]<<'\n';
}
int main(){
	freopen("tree.in","r",stdin) ;
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}
