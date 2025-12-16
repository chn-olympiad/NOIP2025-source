#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5;
const ll inf=1e10;
ll n,m;
struct E{
	ll x,y;
}a[N];
bool cmp(E a,E b){
	if(a.x!=b.x) return a.x<b.x;
	else return a.y<b.y;
}
ll sum[N];
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ll mn=inf;
	for(int i=1;i<=n;i++){
		mn=min(mn,a[i].x+a[i].y);
	}
	ll ans=(m/mn)*2;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].x;
		ans=max(ans,i+((m-sum[i])/mn)*2);
	}
	printf("%lld",ans);
	return 0;
}
