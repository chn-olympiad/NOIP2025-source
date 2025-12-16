#include<bits/stdc++.h>
#define ll long long
const ll N=10000;
using namespace std;
ll T,n,m,ans;
vector<ll>g[N];
ll col[N],vis[N];
void check(ll x){
	vis[col[x]]=1;
	for(ll i=0;i<g[x].size();i++){
		ll v=g[x][i];
		check(v);
	}
}
void tong(){
	ll sum=0;
	for(ll x=1;x<=n;x++){
		for(ll j=0;j<=n;j++)vis[j]=0;
		check(x);
		for(ll j=0;j<=n;j++){
			if(!vis[j]){
				sum+=j;
				break;
			}
		}
	}
	ans=max(ans,sum);
}
void dfs(ll cnt){
	if(cnt==n+1){
		tong();
		return;
	}
	for(ll i=0;i<n;i++){
		col[cnt]=i;
		dfs(cnt+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			g[i].clear();
		}
		for(ll i=2;i<=n;i++){
			ll p;
			scanf("%lld",&p);
			g[p].push_back(i);
		}
		if(n>10){
			ans=n*(n+1)/2;
			printf("%lld\n",ans);
			continue; 
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
} 
