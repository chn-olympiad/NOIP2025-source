#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#define ll long long
using namespace std;
const ll N=8005;
ll fa[N],n,m,p[N],ans,tak[N];
vector<ll> e[N];
ll gtans(ll u){
	ll lz=e[u].size();
	ll ret=0;
	tak[u]=(1<<p[u]);
	for(ll i=0;i<lz;i++){
		ret+=gtans(e[u][i]);
		tak[u]|=tak[e[u][i]];
	}
	for(ll i=0;i<=n;i++){
		if(((tak[u]>>i)&1)==0){
			ret+=i;
			break;
		}
	}
	return ret;
}
void dfs(ll step){
	if(step==n+1){
		ans=max(ans,gtans(1));
		return;
	}
	for(ll i=0;i<n;i++){
		p[step]=i;
		dfs(step+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(ll i=2;i<=n;i++){
		cin>>fa[i];
		e[fa[i]].push_back(i);
	}
	dfs(1);
	cout<<ans<<"\n";
	for(ll i=1;i<=n;i++) e[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T;cin>>T;
	while(T--) solve();
	return 0;
}
