#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N=4004,INF=1e18+9;
ll n,m,p[N],son[N],bro[N];
vector<ll> to[N];
ll d[N],sz[N],f[N][N],g[N];
void dfs(ll u){
	sz[u]=1;
	for(auto v:to[u]){
		d[v]=d[u]+1;
		dfs(v);
		sz[u]+=sz[v];
	}
}
void solvem2(){
	ll mx=0,ans=0;
	for(ll u=1;u<=n;++u){
		if(d[u]==1){
			if(sz[u]==1){
				ans++;
			}
			else{
				ans+=sz[u]+1;
				mx=max(mx,sz[u]);
			}
		}
	}
	ans+=mx+1;
	cout<<ans<<"\n";
}
void sol(ll u){
	for(ll i=1;i<=n;++i)f[u][i]=0;
	if(sz[u]==1)f[u][1]=1;
	for(auto v:to[u]){
		sol(v);
		for(ll j=1;j<=sz[v];++j){
			f[u][j+sz[u]-sz[v]]=max(f[u][j+sz[u]-sz[v]],f[v][j]+j+sz[u]-sz[v]);
		}
	}
}
void solveBF(){
	sol(1);
	ll ans=0;
	for(ll i=1;i<=n;++i){
		ans=max(ans,f[1][i]);
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;++i){
			to[i].clear();
			son[i]=0;
		}
		for(ll i=2;i<=n;++i){
			cin>>p[i];
			to[p[i]].push_back(i);
			bro[i]=son[p[i]];
			son[p[i]]=i;
		}
		d[1]=0;
		dfs(1);
		if(m==2)solvem2();
		else solveBF();
	}
	return 0;
}
