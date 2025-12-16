#include<bits/stdc++.h>
using namespace std;
vector<int> G[8005];
int fa[8005];
int ans[8005];
int to[8005];
int siz[8005];
void dfs(int u){
	siz[u]=1;
	for(auto v:G[u]){
		dfs(v);
		siz[u]+=siz[v];
		ans[u]=max(ans[u],ans[v]);
	}
	ans[u]+=siz[u];
}
int main(){
	int T;
	cin>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			G[fa[i]].push_back(i);
		}
		dfs(1);
		cout<<ans[1]<<'\n';
		for(int i=1;i<=n;i++){
			ans[i]=0;
			G[i].clear();
		}
	} 
}
