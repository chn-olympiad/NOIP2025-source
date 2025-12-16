#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T,n,m,fa[N],ans,size[N],maxs[N];
vector<int> G[N];
void dfs(int u){
	size[u]=1;
	for(auto v:G[u]){
		dfs(v);
		size[u]+=size[v];
		maxs[u]=max(maxs[u],size[v]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;cin>>p;
			G[p].push_back(i);
			fa[i]=p;
		}
		dfs(1);
		ans=size[1]+maxs[1];
		cout<<ans<<'\n';
	}
	return 0;
} 
