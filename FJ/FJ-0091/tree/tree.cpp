#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T;
int n,m;
vector<int>e[N];
int a[N];
int in[N],out[N],rk[N],Time;
int vis[N];
int ans,res;
void dfs1(int u){
	in[u]=++Time;
	rk[Time]=u;
	for(int v:e[u]) dfs1(v);
	out[u]=Time;
}
void dfs2(int u){
	for(int v:e[u]) dfs2(v);
	for(int i=in[u];i<=out[u];i++) vis[a[rk[i]]]=1;
	int mex=0;
	while(vis[mex]) mex++;
	for(int i=in[u];i<=out[u];i++) vis[a[rk[i]]]=0;
	res+=mex;
}
void dfs0(int dep){
	if(dep==n+1){
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<"\n";
		Time=0;
		dfs1(1);
		res=0;
		dfs2(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		a[dep]=i;
		dfs0(dep+1);
	}
}
void clear(){
	for(int i=1;i<=n;i++) e[i].clear();
	ans=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			e[p].push_back(i);
		}
		dfs0(1);
		cout<<ans<<"\n";
		clear();
	}
	return 0;
}
