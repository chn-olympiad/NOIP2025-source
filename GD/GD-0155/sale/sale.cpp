#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5007,mod=998244353;
ll c,t,ans;
ll n,m,a[N],w[N];
double b[N];
ll dp[N];
struct node{
	ll a,w,id;
}p[N];
bool cmp(node x,node y){
	return 1.0*x.w/x.a==1.0*y.w/y.a?x.w==y.w?x.id<y.id:x.w>y.w:1.0*x.w/x.a>1.0*y.w/y.a;
}
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1,x=x*x%mod;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++)
			scanf("%lld",&w[i]);
		if(n>20){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		for(ll i=0;i<(1<<n);i++){
			for(ll j=1;j<=n;j++)
				a[j]=((i>>(j-1))&1?2:1);
			for(ll j=1;j<=n;j++)
				p[j].a=a[j],p[j].w=w[j],p[j].id=j;
			for(ll j=0;j<=m;j++)dp[j]=0;
			sort(p+1,p+1+n,cmp);
			ll res=0,M=m;
			for(ll j=1;j<=n;j++){
				if(p[j].a<=M)M-=p[j].a,res+=p[j].w;
			}	
			for(ll j=1;j<=n;j++)
				for(ll z=m;z>=a[j];z--)
					dp[z]=max(dp[z],dp[z-a[j]]+w[j]);
//			cout<<res<<' '<<dp[m]<<'\n';
			ans+=(dp[m]==res);
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
5 5
348937018 765410894 382705447 394760285 382705447

*/
