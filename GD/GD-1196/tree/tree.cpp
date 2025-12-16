#include<bits/stdc++.h>
using namespace std;
int n,m,fa[100],a[100];
vector<int> g[100],zs[100];
int ans;
void d(int u){
	zs[u].push_back(u);
	for (auto&v:g[u]){
		if (v==fa[u])continue;
		d(v);
		for (auto&i:zs[v]){
			zs[u].push_back(i);
		}
	}
}
bool b[100];
int get(int u){
	memset(b,0,sizeof b);
	for (auto&v:zs[u]){
		b[a[v]]=1;
	}
	for (int i=0;;i++){
		if (!b[i])return i;
	}
}
int check(){
	int res=0;
	for (int i=1;i<=n;i++)res+=get(i);
	return res;
}
void dfs(int i){
	if (i==n+1){
		ans=max(ans,check());
		return;
	}
	for (int j=0;j<n;j++){
		a[i]=j;
		dfs(i+1);
	}
}
void solve(){
	cin>>n>>m;
	for (int i=1;i<=100;i++)g[i].resize(0),zs[i].resize(0);
	for (int i=2;i<=n;i++){
		cin>>fa[i];
		g[fa[i]].push_back(i),g[i].push_back(fa[i]);
	}
	d(1);
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	int _;cin>>_;while(_--)solve();
	return 0;
}
