#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m, t;
const ll M = 8009;
vector<ll> to[M];
ll fa[M], sz[M];
ll mex[M];
ll val[M], sum[M];
void dfs(ll cur){
	sz[cur] = 1;
	for(ll i = 0;i<to[cur].size();i++){
		ll point = to[cur][i];
		dfs(point);
		sz[cur] += sz[point];
	}
}


int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(ll i = 0;i<=8000;i++){
			to[i].clear();
		}
		for(ll i = 2;i<=n;i++){
			cin >> fa[i];
			to[fa[i]].push_back(i);
		}
		dfs(1);
//		for(ll i = 1;i<=n;i++){
//			cout<<sz[i]<<" ";
//		}
//		cout<<"\n";
		ll ans = 0, Max = 0;
		for(ll i = 0;i<to[1].size();i++){
			ll point = to[1][i];
			//cout<<"sz[point] = "<<sz[point]<<"\n";
			if(sz[point]==1) ans++;
			else ans+=sz[point]+1;
			Max = max(Max, sz[point]);
		}
		ans+=Max+1;
		cout<<ans<<"\n";
	}
	return 0;
}
