#include<bits/stdc++.h>
using namespace std;

const int N = 8010;

int sz[N];
vector<int> g[N];

void dfs(int x) {
	sz[x]=1;
	for(int i=0;i<g[x].size();i++) {
		dfs(g[x][i]);
		sz[x]+=sz[g[x][i]];
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t; cin>>t;
	while(t--) {
		int n,m; cin>>n>>m;
		for(int i=1;i<=n;i++) {
			g[i].clear();
		}
		for(int i=2;i<=n;i++) {
			int p; cin>>p;
			g[p].push_back(i); 
		}
		dfs(1);
		int ans=0;
		for(int i=1;i<=n;i++) {
			ans+=sz[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}

