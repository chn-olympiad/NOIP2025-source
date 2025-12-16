#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,p[N],siz[N];
vector<int>g[N];
void dfs(int u){
	siz[u]=1;
	for (int v:g[u]){
		dfs(v);
		siz[u]+=siz[v];
	}
	return ;
}
int sum(int u){
	int maxn=-1e9,h=0;
	for (int v:g[u]){
		if (siz[v]>maxn)maxn=siz[v],h=v;
	}
	if(h==0)return siz[u];
	return siz[u]+sum(h);
}
void solve(){
	cin>>n>>m;
	for (int i=1;i<=n;i++)g[i].clear(),siz[i]=0;
	for (int i=2;i<=n;i++)cin>>p[i],g[p[i]].push_back(i);
	dfs(1);
	cout<<sum(1)<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
} 
