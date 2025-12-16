#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll N=2e5+10;
struct node{
	ll a,b;
}a[N];
ll n,m,mx=2e18,ans,p,pre[N];
bool cmp(node a,node b){
	return a.a<b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].a,&a[i].b);
	}
	sort(a+1,a+1+n,cmp);
	for(ll i=1;i<=n;i++){
		if(a[i].a+a[i].b<mx){
			mx=a[i].a+a[i].b;
			p=i;
		}
		pre[i]=pre[i-1]+a[i].a;
	}
	for(ll i=0;i<=n;i++){
		ll nw=m-pre[i],res=i;
		if(nw<0) break;
		if(i>=p){
			if(nw>=a[p].b){
				nw-=a[p].b;
				res++;
				ll ci=nw/mx;
				res+=ci*2;
				nw=nw-ci*mx;
				if(nw>=a[p].a) res++;
			}
		}
		else{
			nw=nw/mx;
			res+=nw*2;
		}
		ans=max(ans,res);
	}
	printf("%lld",ans);
	return 0;
}
