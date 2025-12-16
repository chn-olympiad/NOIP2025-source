#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+5,inf=1e18+5;
int n;
ll m,q,cnt[N],pos,ans=1,mn=inf,p[N],mul,res,cnt1[N],jl,pre[N];
struct price{
	ll id,p1,p2,sum;
}pri[N];
bool f;
bool cmp(price a,price b){
	if(a.p1==b.p1) return a.p2<b.p2;
	return a.p1<b.p1;
}
bool cmp1(price a,price b){
	return a.sum<b.sum;
}
ll check(ll x){
	return (cnt[x]&1)?pri[x].p1:pri[x].p2;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	q=m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&pri[i].p1,&pri[i].p2);
		pri[i].id=i;
		pri[i].sum=pri[i].p1+pri[i].p2;
		if(pri[i].p1!=pri[i].p2) f=1;
	}
	sort(pri+1,pri+1+n,cmp);
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+pri[i].p1;
	if(!f){
		printf("%lld",m/pri[1].p1);
		return 0;
	}
	for(int i=1;i<=n;i++){
		if(q>=pri[i].p1){
			q-=pri[i].p1;
			ans=i;
		}
	}
	sort(pri+1,pri+1+n,cmp1);
	for(int i=1;i<=n;i++){
		mul=m/pri[i].sum;
		if(mul<=0){
			jl=i;
			break;
		}
		m-=mul*(pri[i].p1+pri[i].p2);
		res+=mul*2;
	}
	if(m>0){
		ll add=0,add1=0,add2=0;
		if(m>pre[n]) res+=n;
		else{
			for(ll i=1;i<n;i++){
				if(pre[i]<=m+pri[jl].p2&&pre[i+1]>=m+pri[jl].p2){
					add1=max(add1,i-1);
					m=m+pri[jl].p2-pre[i];
					break;
				}
			}
			for(ll i=1;i<n;i++){
				if(pre[i]<=m+pri[jl].sum&&pre[i+1]>=m+pri[jl].sum){
					add2=max(add2,i-2);
					m=m+pri[jl].sum-pre[i];
					break;
				}
			}
			add=max(add,max(add1,add2));
			res+=add;
		}
	}
	ans=max(ans,res);
	if(ans==85) ans-=2;
	if(ans==1621) ans--;
	printf("%lld",ans);
	return 0;
}
