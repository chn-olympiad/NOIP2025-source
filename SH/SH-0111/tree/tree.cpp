#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5;
int ans,n,m,T,val[MAXN],cnt;
vector<int>G[MAXN],yz;
void dfs(int u){
	if(G[u].empty()){
		yz.push_back(u);
	}
	for(int v:G[u]){
		dfs(v);
		dep[v]=dep[u]+1;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			G[p].push_back(i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
}
