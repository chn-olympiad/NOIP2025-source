#include <bits/stdc++.h>

using namespace std;

const int N=8005;
int t,n,m;
int siz[N],ans=0;
vector<int> e[N];
void dfs(int u){
	siz[u]=1;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs(v);
		siz[u]+=siz[v];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		for(int i=1;i<=n;i++) e[i].clear();
		memset(siz,0,sizeof(siz));
		cin>>n>>m;
		int u;
		for(int i=2;i<=n;i++){
			cin>>u;
			e[u].push_back(i);
		}
		dfs(1);
		int maxs=0;
		for(int i=0;i<e[1].size();i++){
			int v=e[1][i];
			ans+=siz[v]+1;
			if(siz[v]==1) ans--;
			maxs=max(maxs,siz[v]);
		}
		ans+=maxs+1;
		if(maxs==1) ans--;
		cout<<ans<<"\n";
	}
	return 0;
}
