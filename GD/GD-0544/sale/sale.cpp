#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P=998244353;
ll c,t,n,m,ans,f;
ll d[5010],dp[5010];
struct abc{
	ll w,v,id,f;
}a[5010],b[5010];

bool cmp(abc lss,abc wzc){
	if(lss.w==wzc.w && lss.f==wzc.f) return lss.id<wzc.id;
	else if(lss.w==wzc.w) return lss.f>wzc.f;
	else return lss.w>wzc.w;
}

void check(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++) a[i].v=b[i].v;
	ll tot=m,ma=0;
	for(int i=1;i<=n;i++){
		if(d[i]==2){
			a[i].w=a[i].v;
			a[i].f=2;
		}
		else{
			a[i].w=a[i].v*2;
			a[i].f=1;
		}
	}
	sort(a+1,a+1+n,cmp);
	for(ll i=1;i<=n;i++){
		if(tot>=a[i].f){
			tot-=a[i].f;
			ma+=a[i].v;
		}
		if(tot<=0) break;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i].f;j--){
			dp[j]=max(dp[j],dp[j-a[i].f]+a[i].v);
		}
	}
	if(dp[m]==ma) ans=(ans+1)%P;
	return;
} 

void dfs(ll k){
	if(k==n+1){
		check();
		return;
	}
	d[k]=1;
	dfs(k+1);
	d[k]=2;
	dfs(k+1);
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&b[i].v);
			b[i].id=i;
		}
		f=b[1].v;
		for(ll i=2;i<=n;i++){
			if(f!=b[i].v){
				f=-1;
				break;
			}
		}
		if(f!=-1){
			ans=1;
			for(int i=1;i<=n;i++) ans=(ans*2)%P;
		}
		else if(n<=10){
			dfs(1);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
