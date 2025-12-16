#include<stdio.h>
#include<algorithm>
typedef long long ll;
const int N=1e5+5;
int n;
ll m,a[N],b[N],sum[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll minn=(ll)1e18;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]),minn=std::min(minn,a[i]+b[i]);
	std::sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	ll ans=0;
	for(int i=0;i<=n;i++) if(m>=sum[i]) ans=std::max(ans,(ll)i+(m-sum[i])/minn*2ll);
	printf("%lld",ans);
	return 0;
}
