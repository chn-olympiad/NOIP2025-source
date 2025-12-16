#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int sz[N],n,ans;
vector<int> e[N];
void dfs(int u,int fa){
	sz[u]=1;
	for(int i:e[u]){
		if(i==fa)continue;
		dfs(i,u);
		sz[u]+=sz[i];
	}
}
void dfs1(int u,int fa,int now){
	now+=sz[u];
	ans=max(ans,now);
	for(int i:e[u]){
		if(i==fa)continue;
		dfs1(i,u,now);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		e[x].emplace_back(i);
		e[i].emplace_back(x);
	}
	dfs(1,0);
	dfs1(1,0,0);
	cout<<ans;
}
