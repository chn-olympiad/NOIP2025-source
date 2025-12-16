#include<bits/stdc++.h>
#define ll int
using namespace std;
ll t;
ll n,m;
ll p[8],a[8];
vector<ll> e[8];
bool vis[8][8];
ll ans;
bool d[7];
ll Q(ll u){
	ll res = 0;
	for(auto v : e[u]){
		res += Q(v);
		for(int i=0;i<n;i++) vis[u][i] |= vis[v][i];
	}
	vis[u][a[u]] = 1;
	ll i = 0;
	while(vis[u][i]) i++;
	return res + i;
}
void dfs(ll id){
	if(id == n + 1){
		memset(d,0,sizeof(d));
		for(int i=1;i<=n;i++) d[a[i]] = 1;
		for(int i=n-1;i>=1;i--) if(d[i] && !d[i-1]) return ;
		memset(vis,0,sizeof(vis));
		ans = max(ans , Q(1));
		return ;
	}
	for(register int i=0;i<n;i++) a[id] = i , dfs(id+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans = 0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++) cin>>p[i] , e[p[i]].push_back(i);
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
