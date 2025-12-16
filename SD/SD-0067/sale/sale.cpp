#include<bits/stdc++.h>
#define ll long long
const ll N=1e5+100;
const ll mod=998244353; 
using namespace std;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
ll C,T,n,m,ans;
ll w[N],f[N];
ll cost[N];
struct qwe{
	double bi;
	ll val,id;
}p[N];
bool cmp(qwe x,qwe y){
	if(x.bi!=y.bi)return x.bi>y.bi;
	else if(x.val!=y.val)return x.val>y.val;
	else return x.id<y.id;
}
ll tong(){
	for(ll i=1;i<=n;i++){
		p[i]=(qwe){1.0*w[i]/cost[i],w[i],i};
	}
	sort(p+1,p+1+n,cmp);
	ll sum=0,M=m;
	for(ll i=1;i<=n;i++){
		if(M>=cost[p[i].id]){
			M-=cost[p[i].id];
			sum+=p[i].val;
		}
	}
	return sum;
}
ll get_max(){
	for(ll i=0;i<=m;i++)f[i]=0;
	for(ll i=1;i<=n;i++){
		for(ll j=m;j>=cost[i];j--){
			f[j]=max(f[j],f[j-cost[i]]+w[i]);
		}
	}
	return f[m];
}
void dfs(ll cnt){
	if(cnt==n+1){
		if(get_max()==tong())ans++;
		return;
	}
	cost[cnt]=1;
	dfs(cnt+1);
	cost[cnt]=2;
	dfs(cnt+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		ll flag=0;
		for(ll i=1;i<=n;i++){
			scanf("%lld",&w[i]);
			if(w[i]!=w[1])flag=1;
		}
		if(n<=12){
			ans=0;
			dfs(1);
			printf("%lld\n",ans);
			continue;
		}
		if(!flag){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		if(m==2*n-1){
			ans=(qpow(2,n)-1+mod)%mod;
			for(ll i=1;i<=n;i++){
				cost[i]=2;
			}
			if(tong()==get_max())ans=(ans+1)%mod;
			printf("%lld\n",ans);
			continue;
		}
		printf("%lld\n",qpow(2,n));
	}
	return 0;
} 
