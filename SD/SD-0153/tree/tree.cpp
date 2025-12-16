#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const ll N=8010;
ll T,n,m,h[300010],f[N],ans,vis[N];
vector<ll>vt[N];
ll get_res(ll x){
	for(ll i=0;i<=n+1;i++){
		if((x>>i)&1)continue;
		else return i;
	}
}
void DFS(ll x){
	f[x]=(1ll<<vis[x]);
	for(ll i=0;i<vt[x].size();i++){
		ll v=vt[x][i];
		DFS(v);
		f[x]|=f[v];
	}
}
void dfs(ll x){
	if(x==n+1){
		DFS(1);
		ll res=0;
		for(ll i=1;i<=n;i++){
			res+=h[f[i]];
		}
		ans=max(ans,res);
		return;
	}
	for(ll i=0;i<n;i++){
		vis[x]=i;
		dfs(x+1);
		vis[x]=0;
	}
}
void solve(){
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		vt[i].clear();
	}
	for(ll i=2;i<=n;i++){
		ll x;
		scanf("%lld",&x);
		vt[x].push_back(i); 
	}
	for(ll i=0;i<(1ll<<n);i++){
		h[i]=get_res(i);
	}
	ans=0;
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--)solve();
	return 0;
} 
