#include<bits/stdc++.h>
#define pb emplace_back
#define mp make_pair
#define pob pop_back
using namespace std;
typedef long long ll;
const ll maxn=100007,p=998244353;
ll n,m,ans,col[maxn],val[maxn];
vector<ll> edge[maxn];
set<ll> cs[maxn];
void pre(ll u){
	cs[u].clear();
	cs[u].insert(col[u]);
	for(auto v:edge[u]){
		pre(v);
		for(auto x:cs[v]) cs[u].insert(x);
	}
	//cout<<u<<": ";
	//for(auto x:cs[u]) cout<<x<<" "; 
	for(ll i=0;i<=n+1;i++){
		if(cs[u].find(i)==cs[u].end()){
			val[u]=i; //cout<<i<<" ";
			break;
		}
	}//cout<<"\n";
}
ll calc(void){
	//for(ll i=1;i<=n;i++) cout<<col[i]<<" "; cout<<"\n";
	pre(1);
	ll res=0;
	for(ll i=1;i<=n;i++) res+=val[i];
	//for(ll i=1;i<=n;i++) cout<<val[i]<<" ";
	//cout<<res<<"\n";
	return res;
}
void dfs(ll p){
	if(p==n+1) return ans=max(ans,calc()),void();
	for(ll i=0;i<=n;i++) col[p]=i,dfs(p+1);
}
int main(void){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	ll T=1; cin>>T;
	for(;T--;){
		for(ll i=1;i<=n;i++) edge[i].clear();
		cin>>n>>m,ans=0;
		for(ll i=1,u;i<n;i++) cin>>u,edge[u].pb(i+1);
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}