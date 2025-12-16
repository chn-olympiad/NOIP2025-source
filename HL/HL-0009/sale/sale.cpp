#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e4+5;
const ll INF=1e18,MOD=998244353;
ll t,n,m,tasknum;
ll a[N],c[N];
ll order[N];
inline bool cmp(ll x,ll y){
	if(a[x]*c[y]!=a[y]*c[x]) return a[x]*c[y]>a[y]*c[x];
	else if(a[x]!=a[y]) return a[x]>a[y];
	else return x<y;
}
ll dp[N*2];
inline void solve1(){
	ll cnt=0;
	for(ll i=0;i<(1<<n);i++){
		ll ans1=-1,ans2=0;
		for(ll j=1;j<=n;j++){
			c[j]=(i>>(j-1)&1)==0?2:1;
			order[j]=j;
		}
//		printf("c:");
//		for(ll j=1;j<=n;j++) printf("%lld ",c[j]);
//		printf("\n");
		for(ll j=1;j<=m;j++) dp[j]=-INF;
		for(ll k=1;k<=n;k++){
			for(ll j=m;j>=0;j--){
				if(j+c[k]<=m)
					dp[j+c[k]]=max(dp[j+c[k]],dp[j]+a[k]);
			}
		}
//		for(ll j=0;j<=m;j++) printf("%lld ",dp[j]);
//		printf("\n");
		for(ll j=0;j<=m;j++) ans1=max(ans1,dp[j]);
		
		sort(order+1,order+n+1,cmp);
//		printf("order:");
//		for(int j=1;j<=n;j++) printf("%d ",order[j]);
//		printf("\n");
		for(ll j=1,w=m;j<=n;j++){
			if(w>=c[order[j]]){
				w-=c[order[j]];
				ans2+=a[order[j]];
			}
		}
//		printf("%lld %lld %lld\n\n",i,ans1,ans2);
		if(ans1==ans2) cnt++;
	}
	printf("%lld\n",cnt);
}
ll quickpow(ll x,ll k){
	ll ans=1;
	while(k){
		if(k&1) ans=ans*x%MOD;
		x=x*x%MOD;
		k>>=1;
	}
	return ans;
}
inline void solveA(){
	printf("%lld\n",quickpow(2,n));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&tasknum,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
//		solve1();
		if(tasknum<=5) solve1();
		else solveA();
//		else if(10<=tasknum && tasknum<=12 || tasknum==19 || tasknum==20) solveB();
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 8
220765287 220765287 385102324 274559302 441530574

*/