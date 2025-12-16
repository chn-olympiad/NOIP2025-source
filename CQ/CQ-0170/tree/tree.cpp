#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
int T,n,m,tot[N],vis[N],ans=0;
vector<int>e[N];
void dfs(int u,int fa){
	for(int v:e[u]){
		if(v==fa) continue;
		dfs(v,u);tot[u]+=tot[v];	
	}
	if(e[u].size()==1&&fa){
		tot[u]=1;
		if(!vis[fa]) vis[fa]=1,ans++;
	}
	else ans+=tot[u]+1;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		e[i].push_back(x);e[x].push_back(i);
	}
	ans=0;
	memset(tot,0,sizeof(tot));
	memset(vis,0,sizeof(vis));
	dfs(1,0);
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>T;
	while(T--) solve();
	return 0;
}
