#include<bits/stdc++.h>
#define N 100010
using namespace std;
typedef long long ll;
const ll INF=0x3f3f3f3f3f3f3f3f;
ll n,m,xs[N],minx=INF,ans,now,pos;
struct node { ll x,y,sum; } a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i) scanf("%lld%lld",&a[i].x,&a[i].y), a[i].sum=a[i].x+a[i].y;
	for(int i=1;i<=n;++i){
		xs[i]=a[i].x;
		if(a[i].sum<minx) minx=a[i].sum, pos=i;
		else if(a[i].sum==minx && a[i].y>a[pos].y) pos=i;
	}
	now=(ll)(m/minx)<<1; sort(xs+1,xs+1+n); m%=minx; ans=now;
	for(int i=1;i<=n;++i) xs[i]+=xs[i-1];
	for(int i=1;i<=n;++i){
		ll k1=max(0ll,(xs[i]-m+minx-1)/minx);
		ll k2=max(0ll,(xs[i]-a[pos].y-m+minx-1)/minx);
		ans=max(ans,now-(k1<<1)+i);
		ans=max(ans,now-(k2<<1)-1+i);
	}
	printf("%lld\n",ans);
	return 0;
}
