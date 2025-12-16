#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m,a[105],vst[105][105],ans;
vector<ll> to[105];
ll calc(ll u){
	vst[u][a[u]]=1;
	ll ans=0;
	for(ll i=0;i<to[u].size();i++){
		ll v=to[u][i];
		ans+=calc(v);
		for(ll j=0;j<n;j++){
			vst[u][j]|=vst[v][j];
		}
	}
	for(ll i=0;;i++){
		if(!vst[u][i]){
			return ans+i;
		}
	}
	return ans+n;
}
void dfs(ll x){
	if(x>n){
		for(ll i=1;i<=n;i++){
			fill(vst[i],vst[i]+n,0);
		}
		ans=max(ans,calc(1));
		return;
	}
	for(ll i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=2;i<=n;i++){
			ll p;
			cin>>p;
			to[p].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
		for(ll i=1;i<=n;i++){
			to[i].clear();
		}
	}
	return 0;
}

