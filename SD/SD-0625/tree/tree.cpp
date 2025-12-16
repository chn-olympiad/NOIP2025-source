#include<bits/stdc++.h>
using namespace std;
using ll=long long;
namespace luotianyi{
	int n,m;
	vector<int>sons[10005];
	int ans,now;
	int w[10005];
	unsigned b[10005];
	void dfs2(int u){
		b[u]=(1<<w[u]);
		for(auto v:sons[u]){
			dfs2(v);
			b[u]|=b[v];
		}
		for(int i=0;i<=31;i++)if(!(b[u]&(1<<i))){
			now+=i;
			return;
		} 
	}
	void dfs(int dep){
		if(dep>n){
			now=0;dfs2(1);
			ans=max(ans,now);
			return;
		}
		for(int i=0;i<n;i++){
			w[dep]=i;
			dfs(dep+1);
		}
	}
	void mian(){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)sons[i].clear();
		for(int i=2;i<=n;i++){
			int f;
			cin>>f;
			sons[f].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	void main(){
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		ios::sync_with_stdio(0);cin.tie(0);
		int T;
		cin>>T;
		while(T--)mian();
	}
}
int main(){
	luotianyi::main();
}
