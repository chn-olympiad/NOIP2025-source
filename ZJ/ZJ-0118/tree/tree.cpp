#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+5,M=1e4+5,mod=998244353;
int n,t,m,dep[N],dp[N],mexx[N],num[N],son[N];
vector<int>ve[N];
void dfs(int u,int fa){
//	cout<<u<<"\n";
	dep[u]=dep[fa]+1;
	son[u]=1;
	for(auto v:ve[u]){
		if(v==fa) continue;
		dfs(v,u);
		son[u]+=son[v];
	}
//	cout<<u<<" "<<dep[u]<<" "<<son[u]<<"\n";
}
void dfs2(int u,int fa){
	int noww=0,maxx=0,maxxx=0,maxxxx=0;
	for(auto v:ve[u]){
		if(v==fa) continue;
		dfs2(v,u);
		if(dp[v]<=dep[u]*son[v]) noww+=son[v],maxx=max(maxx,dp[v]),maxxx=max(maxxx,num[v]),maxxxx=max(maxxxx,son[v]);
		else dp[u]+=dp[v],maxxx=max(maxxx,num[v]);
	}
	dp[u]+=maxx;
	dp[u]+=maxxx+(noww-maxxxx)+1;
	num[u]=maxxx+(noww-maxxxx)+1;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) dp[i]=0,son[i]=0,ve[i].clear();
		for(int i=2,fa;i<=n;i++){
			cin>>fa;
			ve[i].emplace_back(fa);
			ve[fa].emplace_back(i);
		}
		dep[0]=0;
		dfs(1,0);
		dfs2(1,0);
		cout<<dp[1]<<"\n";
	}
	return 0;
}