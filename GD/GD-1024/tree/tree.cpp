#include <bits/stdc++.h>
using namespace std;

const int N=8005;

int t,n,m,w[N],ans;
vector<int>g[N];
bool vis[N];

void dfs2(int u){
	vis[w[u]]=1;
	for(int i=0;i<g[u].size();++i)
		dfs2(g[u][i]);
}

int calc(int u){
	//cout<<u<<"\n";
	int res=0;
	for(int i=0;i<g[u].size();++i)
		res+=calc(g[u][i]);
	fill(vis,vis+n+1,0);
	dfs2(u);
	for(int i=0;i<=n+1;++i)
		if(!vis[i]){
			res+=i;
			break;
		}
	return res;
}

void dfs(int u){
	if(u>n){
		fill(vis,vis+n+1,0);
		//for(int i=1;i<=n;++i)cout<<w[i]<<" ";
		//cout<<"\n";
		//cout<<calc(1)<<"\n";
		
		ans=max(ans,calc(1));
		return;
	}
	for(int i=0;i<=n;++i){
		w[u]=i;
		dfs(u+1);
	}
}

int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)g[i].clear();
		for(int i=2,x;i<=n;++i){
			cin>>x;
			g[x].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
}
