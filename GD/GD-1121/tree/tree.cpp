#include<bits/stdc++.h>
#define int long long
//#define fi first
//#define se second
using namespace std;
int p[8005],s[8005],d[8005],f[8005];
int dp[8005];
vector<int>g[8005];
void dfs(int u,int fa){
	s[u]=1;d[u]=d[fa]+1;
	for(int v:g[u]){
//	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs(v,u);
		s[u]+=s[v];
		f[u]=max(f[u],f[v]);
	}
	f[u]+=s[u];
//	cout<<s[u]<<" "<<f[u]<<" "<<u<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			g[p[i]].push_back(i);
		}
		dfs(1,0);
		cout<<f[1]<<"\n";
		for(int i=1;i<=n;i++) s[i]=d[i]=f[i]=0,g[i].clear();
	}
	return 0;
}
