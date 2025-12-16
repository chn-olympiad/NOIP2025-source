#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10,mod=998244353;
ll n,m,ans,c,t,f[N];
bool sub;
struct dazhao{
	ll a,w,id;
}zhao[N],p[N];
bool cmp(dazhao x,dazhao y){
	if(x.a*1.0/x.w!=y.a*1.0/y.w) return x.a*1.0/x.w>y.a*1.0/y.w;
	if(x.a!=y.a) return x.a>y.a;
	return x.id<y.id;
}
ll fast_pow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
void dfs(ll id){
	if(id==n+1){
		ll rest=m,sum=0;
		for(ll i=1;i<=n;i++) p[i]=zhao[i];
		sort(p+1,p+n+1,cmp);
		for(ll i=1;i<=n;i++){
			if(p[i].w<=rest){
				rest-=p[i].w;
				sum+=p[i].a;
			}
		}
		for(ll i=0;i<=m;i++) f[i]=0;
		for(ll i=1;i<=n;i++){
			for(ll j=m;j>=p[i].w;j--){
				f[j]=max(f[j],f[j-p[i].w]+p[i].a);
			}
		}
		if(sum<f[m]) return ;
		ans++;
		return ;
	}
	zhao[id].w=1;
	dfs(id+1);
	zhao[id].w=2;
	dfs(id+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		sub=true;
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&zhao[i].a);
			if(i!=1 and zhao[i].a!=zhao[i-1].a) sub=false;
			zhao[i].id=i;
		}
		if(sub==true){
			printf("%lld\n",fast_pow(2,n));
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
