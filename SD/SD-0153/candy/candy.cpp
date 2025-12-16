#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const ll N=2e5+10;
ll n,m,ans,id,mi=2e15;
bool vis[N];
struct sqy{
	ll x,y;
}a[N];
bool cmp(sqy u,sqy v){
	return u.x<v.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ll sum=0;a[0].x=0;
	for(ll i=0;i<=n;i++){
		sum+=a[i].x;
		if(m<sum)break;
		ll cnt=2*((m-sum)/mi)+i;
		ans=max(ans,cnt);
	}
	printf("%lld\n",ans);
	return 0;
} 
