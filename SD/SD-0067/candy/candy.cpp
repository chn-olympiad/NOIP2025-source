#include<bits/stdc++.h>
#define ll long long
const ll N=2e5+100;
using namespace std;
ll n,m;
ll mi=1e18,ans;
struct qwe{
	ll a,b;
}p[N];
bool cmp(qwe x,qwe y){
	return x.a<y.a;
}
ll tong(ll x){
	ll sum=x*2,w=m-x*mi;
	for(ll i=1;i<=n;i++){
		if(p[i].a<=w){
			sum++;
			w-=p[i].a;
		}
		else break;
	}
	return sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&p[i].a,&p[i].b);
		mi=min(mi,p[i].a+p[i].b);
	}
	sort(p+1,p+1+n,cmp);
	ans=tong(0);
	ll l=0,r=m/mi;
	while(l<r){
		ll mid1=l+(r-l)/3,mid2=r-(r-l)/3;
		ll res1=tong(mid1),res2=tong(mid2);
		ans=max(ans,max(res1,res2));
		if(res2>=res1)l=mid1+1;
		else r=mid2-1;
	}
	printf("%lld",ans);
	return 0;
} 
