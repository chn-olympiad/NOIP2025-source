#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8009;
ll T,n,m;
vector<ll> to[N],son[N],dep[N];
ll d[N],sz[N],x[N];
bool cmp(const ll&a,const ll&b){
	return sz[a]>sz[b];
}
bool cmp1(const ll&a,const ll&b){
	return x[a]<x[b];
}
ll dfs(ll u,ll fa,ll num){
	d[u]=d[fa]+1; 
	sz[u]=1;
	dep[d[u]].push_back(u);
	son[u].push_back(u);
	if(to[u].size()==0){
		x[u]=num;
		return x[u];
	}
	ll cnt=0;
	for(ll i=0;i<to[u].size();i++){
		ll v=to[u][i];
		if(v==fa) continue;
		ll tmp=dfs(v,u,cnt);
		if(to[v].size()==0) cnt++;
		sz[u]+=sz[v];
		x[u]=max(x[u],tmp+1);
		for(ll h=0;h<son[v].size();h++) son[u].push_back(son[v][h]);
	}
	return x[u]; 
}
map<ll,ll> mp;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(sz,0,sizeof(sz));
		cin>>n>>m;
		for(ll i=0;i<=m;i++) dep[i].clear();
		for(ll i=1;i<=n;i++) to[i].clear(),son[i].clear(),x[i]=0,mp[i]=0;
		for(ll i=2;i<=n;i++){
			ll p;
			cin>>p;
			to[p].push_back(i);
		}
		d[0]=-1;
		dfs(1,0,0);
		ll num=0;
		ll ans=0;
		for(ll u=1;u<=n;u++){
			bool flag=1;
			ll tmp=0;
			for(ll i=1;i<=n;i++) mp[i]=0;
			for(ll i=0;i<son[u].size();i++){
				//cout<<x[son[u][i]]<<" ";
				mp[x[son[u][i]]]=1;
			}
			while(1){
				if(mp[tmp]==0){
					ans+=tmp;
					break;
				}
				tmp++;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
