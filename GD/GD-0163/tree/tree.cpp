#include<bits/stdc++.h>
#define FL(i,a,b) for(ll i=(a);i<=(b);i++)
#define FR(i,a,b) for(ll i=(a);i>=(b);i--)
#define ll long long
#define ld long double
#define PII pair<ll,ll>
using namespace std;
const ll MAXN = 8e3 + 10;

ll n,m;
ll ans=0;
vector<ll>G[MAXN];

ll dfs(ll u){
	ll mx=0,num=0;
	for(ll v:G[u]){
		if(G[v].empty()) num++;
		else mx=max(mx,dfs(v)+1);
	}
//	printf("u=%d,mx=%d,num=%d\n",u,mx,num);
	if(!mx) ans++;
	mx+=num;
//	printf("u=%d,mx=%d\n",u,mx);
	ans+=mx+1;
	return mx;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
//	freopen("tree4.in","r",stdin);
	ll Num;
	scanf("%lld",&Num);
	while(Num--){
		scanf("%lld%lld",&n,&m),ans=0;
		FL(i,1,n) G[i].clear();
		if(n==1){
			puts("1");
			continue;
		}
		FL(i,2,n){
			ll x;
			scanf("%lld",&x);
			G[x].push_back(i);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
} 
