#include<bits/stdc++.h>
#define ar2 array<int,2>
using namespace std;
const int N=100005,inf=1ll<<61;
int n,m;
vector<int> e[N];
int p[N];
void dfs(int u){
	for(int v:e[u]){
		dfs(v);
	}
	int siz=e[u].size();
	for(int v:e[u]){

	}
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		int x;scanf("%d",&x);
		e[x].push_back(i);
	}
	dfs(1);
}
signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t;cin>>t;
	while(t--)solve();
	return 0;
} 
//!noip@Nov29,2025:dream
/*
g[u][j]=max(f[u][i][j]) 
f[u][i][j]=max{f[v][k][0]+sum{g[v][p]} which sum{p} >= i-k+j}


g[u] = max 
*/ 
