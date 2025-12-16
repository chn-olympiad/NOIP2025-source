#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=1e3+10;
int t,n,m,fa[Maxn],a[Maxn],vis[Maxn][Maxn],ans,sum;
vector<int>e[Maxn];
void dfs(int u){
	vis[u][a[u]]=1;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs(v);
		for(int j=0;j<n;j++)
		vis[u][j]=max(vis[u][j],vis[v][j]);
	}
	for(int i=0;;i++){
		if(!vis[u][i]){
			sum+=i; break;
		}
	}
}
void solve(int u){
	if(u>n){
		sum=0;
		for(int i=1;i<=n;i++) 
		for(int j=0;j<n;j++) vis[i][j]=0;
		dfs(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		a[u]=i; solve(u+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m; ans=0;
		for(int i=1;i<=n;i++) fa[i]=0,e[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
		}
		solve(1);
		cout<<ans<<endl;
	}
	return 0;
}
