#include<bits/stdc++.h>
using namespace std;
const int N=405;
int T,n,m,a[N],sum,ans,sz[N],vis[N][N];
vector<int>e[N];
void dfs1(int u){
	for(int i=0;i<=n;i++)vis[u][i]=0;
	vis[u][a[u]]=1;
	for(int v:e[u]){
		dfs1(v);
		for(int i=0;i<=n;i++){
			vis[u][i]|=vis[v][i];
		}
	}
	for(int i=0;i<=n;i++){
		if(!vis[u][i]){
			sum+=i;
			break;
		}
	}
}
void dfs2(int u){
	sz[u]=1;
	for(int v:e[u]){
		dfs1(v);
		sz[u]+=sz[v];
	}
}
void dfs(int x){
	if(x>n){
		sum=0;
		dfs1(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		for(int i=1;i<=n;i++)e[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int f;
			cin>>f;
			e[f].push_back(i);
		}
		dfs2(1);
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
