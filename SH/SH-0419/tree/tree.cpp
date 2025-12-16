#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define el <<"\n"
#define fi first
#define sc second
#define pb push_back
using namespace std;typedef long long ll;
int f[8005],deg[8005];
int p[8005];
//vector<int>M[8005]
int n,m;
//void dfs1(int u){
//	rep(i,0,
//	for(int v:M[u]){
//		dfs(v);
//	}
//}
void solve(){
	cin>>n>>m;
	rep(i,1,n){
		deg[i]=0;
	}
	rep(i,2,n){
		cin>>f[i];
		deg[f[i]]++;
//		M[f[i]].pb(i);
	}
	int mx=0;
	rep(i,2,n){
		mx=max(mx,deg[i]);
	}
	cout<<n+deg[1]+3 el;
//	dfs1(1);
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}

