#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll T,n,m,fu[8005],ans[8005],siz[8005];
vector<ll>ve[8005];
void dsiz(ll u){
	siz[u]=1;
	for(auto v:ve[u]){
		dsiz(v);
		siz[u]+=siz[v];
	}
}
void dfs(ll u){
	if((int)ve[u].size()==0)return;
	if((int)ve[u].size()==siz[u]-1){
		fu[u]=siz[u]-1;
		ans[u]=siz[u]+1;
		return;
	}
	ll mx=0,cnt=0;
	for(ll v:ve[u]){
		if((int)ve[v].size())dfs(v),mx=max(mx,fu[v]),ans[u]+=ans[v];
		else cnt++;
	}
	fu[u]=mx+cnt+1;
	ans[u]+=mx+cnt+2;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++)ve[i].clear(),ans[i]=fu[i]=siz[i]=0;
		for(ll i=2;i<=n;i++){
			ll t;
			cin>>t;
			ve[t].push_back(i);
		}
		dsiz(1);
		dfs(1);
		cout<<ans[1]<<'\n';
	}
	return 0;
}//假贪心 我没招了。 
