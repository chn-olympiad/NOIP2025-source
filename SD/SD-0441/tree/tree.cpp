#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int > PII;
typedef pair<ll,ll> PLL;
const int  N=1e4+615;
int n,fa[N],m,sz[N],st[N];
vector <int>e[N];
ll lucia;
inline void dfsz(int u,int f){
	sz[u]=sz[f]+1;
	st[u]=0;
	for(auto v:e[u]){
		if(v==f)continue;
		dfsz(v,u);
	}
}
inline void dfs(int u,int f){
	if(e[u].size()==0){
		st[u]=0;
	}
	else if(sz[u]==m-1){
		lucia+=1;
		st[u]+=e[u].size();
	}else{
		int mx=0;
		for(auto v:e[u]){
			if(v==f)continue;
			dfs(v,u);
			mx=max(st[v],mx);
			lucia+=st[v];
			lucia++;
		}
		st[u]+=mx+1;
	}
}
inline void ycl(){
	for(int i=0;i<=n;i++)e[i].clear(),st[i]=0;
	sz[0]=-1;lucia=0;
}
inline void solve(){
	cin>>n>>m;
	ycl();
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		e[fa[i]].push_back(i);
	}
	e[0].push_back(1);
	dfsz(1,0);
	dfs(0,0);
//	for(int i=1;i<=n;i++)cout<<st[i]<<" "<<sz[i]<<"\n";
	cout<<lucia<<"\n";
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int qwq;
	cin>>qwq;
	while(qwq--){
		solve();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
------------
9
13
*/
