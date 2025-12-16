#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m,f[8005],ans,dp[8005],last[8005],cnt;
struct node{
	ll b,nxt;
}e[8005]; 
void dfs(ll u){
	ll mx = 0,size = 0;
	for(int i = last[u]; i; i = e[i].nxt){
		size++;
		ll v = e[i].b;
		dfs(v);
		mx = max(mx,dp[v]);
	}
	if(last[u] == 0){
		dp[u] = 1;
		ans++;
	}else{
		dp[u] = mx+size+1;
		ans += mx+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		ans = 0,cnt = 0;
		scanf("%lld%lld",&n,&m);
		last[1] = 0;
		for(int i = 2; i <= n; i++){
			scanf("%lld",&f[i]);
			last[i] = 0;
		}
		for(int i = 2; i <= n; i++){
			e[++cnt].b = i,e[cnt].nxt = last[f[i]],last[f[i]] = cnt;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
} 
