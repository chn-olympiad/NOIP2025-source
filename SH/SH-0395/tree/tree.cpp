#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll biao=1e3+10;
vector<vector<ll> > v;
ll n,ans,m,a[biao],tot;
bool vis[biao][biao];

void dfs(ll node){
	for(ll i=0;i<=n;i++) vis[node][i]=0;
	for(ll i=0;i<v[node].size();i++){
		ll j=v[node][i];
		dfs(j);
		for(ll k=0;k<=n;k++) vis[node][k]|=vis[j][k]; 
	}
	vis[node][a[node]]=1;
	ll now=0;
//	cout<<vis[node][a[node]]<<" ";
	for(ll i=0;i<=n;i++){
		if(!vis[node][i]){
			now=i;
			break;
		}
	}
	tot+=now;
//	cout<<node<<" "<<now<<'\n';
}

void mei(ll node){
	if(node==n+1){
//		for(ll i=1;i<=n;i++) cout<<a[i]<<" ";cout<<'\n';
		tot=0,dfs(1);
		ans=max(ans,tot);
		return;
	}
	
	for(ll i=0;i<=n;i++) a[node]=i,mei(node+1);
}

void solve(){
	cin>>n>>m,v.resize(n+1);
	for(ll i=1;i<=n;i++) v[i].clear();
	for(ll i=2;i<=n;i++){
		ll x;
		cin>>x;
		v[x].push_back(i);
	}
	ans=0,mei(1);
	cout<<ans<<'\n';
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	ll t;
	cin>>t;
	while(t--) solve();
	
	return 0;
}
