#include<bits/stdc++.h>
using namespace std;
int n,m,sz[8009];
vector<vector<int>>g;
int dfs1(int u,int d);
int dfs0(int u,int d);
int dfs(int u,int d);
int calsz(int u){
	sz[u]=1;
	for(int v:g[u])sz[u]+=calsz(v);
	return sz[u];
}
void solve(){
	cin>>n>>m;
	g.resize(n+9,vector<int>());
	for(int v=2,u;v<=n;v++){
		cin>>u;
		g[u].push_back(v);
	}
	calsz(1);
	cout<<dfs(1,0)<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--)solve();
	return 0;
}
int dfs1(int u,int d){
	return dfs(u,0);
}
int dfs0(int u,int d){
	int k1=dfs1(u,d);
	int k2=sz[u]*d;
	return max(k1,k2);
}
int dfs(int u,int d){
//	cout<<u<<" "<<d<<"*\n";
	if(g[u].size()==0)return(d+2)*(d+1)/2;
	else if(g[u].size()==1)return dfs(g[u][0],d+1);
	else{
		int ans=(d+2)*(d+1)/2,mx=-1;
		for(int now:g[u]){
			int tmp=0;
			for(int v:g[u]){
				if(v==now)tmp+=sz[v]*d+dfs1(v,d+1);
				else tmp+=dfs0(v,d+1);
			}
//			cout<<tmp<<endl;
			mx=max(mx,tmp);
		}
//		cout<<ans<<" "<<mx<<endl;
		return ans+mx;
	}
}
