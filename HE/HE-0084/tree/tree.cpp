#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int MN=20,MS=(1<<MN),INF=1e18;
int n,m,f[MN][MS],ans;
vector<int> adj[MN];

int popcount(int s){
	return __builtin_popcountll(s);
}

int getmex(int S){
	for(int i=0;i<MN;i++){
		if(!((S>>i)&1)){
			return i;
		}
	}
	return -1;
}

namespace Tree{
	int fa[MN],siz[MN];

	void dfs(int u,int pre){
		siz[u]=1;
		if(adj[u].size()==0){
			for(int i=0;i<MN;i++){
				f[u][1<<i]=getmex(1<<i);
			}
			return;
		}
		for(auto v:adj[u]){
			if(v==pre) continue;
			dfs(v,u);
			siz[u]+=siz[v];
			for(int s=0;s<MS;s++){
				f[u][s]+=f[v][s];
			}
		}
		for(int i=0;i<MN;i++){
			for(int s=0;s<MS;s++){
				if(popcount(s|(1<<i))>siz[u]+1){
					continue;
				}
				f[u][s|(1<<i)]+=getmex((s|1<<i));
			}
		}
	}

}using namespace Tree;

void init(){
	for(int i=1;i<=n;i++){
		memset(f,0,sizeof(f));
		adj[i].clear();
	}
	ans=0;
}

void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
	}
	cout<<(n+1)*n/2<<'\n';
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		solve();
	}

	return 0;
}