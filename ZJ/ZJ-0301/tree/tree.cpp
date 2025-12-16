#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T,n,m,i,x,ans,z[8010],size[8010];
vector<ll> q[8010];
void dfs(ll x){
	ll i,ma=0,k=0;
	size[x]=1;
	for (i=0;i<q[x].size();i++){
		ll to=q[x][i];
		dfs(to);
		size[x]+=size[to];
		if (size[to]>ma){
			ma=size[to];k=to;
		}
	}
	z[x]=k;
}
void dfs1(ll x,ll fl){
	ll i;
	if (!fl) ans+=size[z[x]]+1;
	else ans+=size[x];
	for (i=0;i<q[x].size();i++){
		ll to=q[x][i];
		if (to==z[x])
			dfs1(to,1);
		else if (!fl)
			dfs1(to,0);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while (T--){
		scanf("%lld%lld",&n,&m);
		for (i=1;i<=n;i++){q[i].clear();z[i]=0;}
		for (i=2;i<=n;i++){
			scanf("%lld",&x);
			q[x].push_back(i);
		}
		dfs(1);ans=0;
		dfs1(1,0);
		printf("%lld\n",ans);
	}
	return 0;
}
//!noip@Nov29,2025:dream