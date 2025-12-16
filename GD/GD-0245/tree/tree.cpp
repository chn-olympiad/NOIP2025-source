#include<bits/stdc++.h>
using namespace std;
int n,m,v[10],bk[10],ans;
vector<int> e[10];
void cal(int u){
	bk[v[u]]=1;
	for(int v:e[u]){
		cal(v);
	}
}
void dfs(int dep){
	if(dep==n+1){
		int tmp=0;
		for(int i=1;i<=n;i++){
			memset(bk,0,sizeof(bk));
			cal(i);
			int mex=0;
			while(bk[mex]) mex++;
			tmp+=mex;
		}
		ans=max(ans,tmp);
		return;
	}
	for(int i=0;i<=n;i++){
		v[dep]=i;
		dfs(dep+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2;i<=n;i++){
		int p;
		cin>>p;
		e[p].push_back(i);
	}
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int c,t;
	cin>>t;
	while(t--) solve();
}