#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[100011],b[100011],sum[100011];
int n;
ll m;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1,x,y;i<=n;i++)scanf("%d%d",&x,&y),a[i]=x,b[i]=(ll)x+y;
	sort(a+1,a+1+n);
	ll v=1e18;
	for(int i=1;i<=n;i++)v=min(v,b[i]);
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	ll ans=0;
	for(int i=0;i<=n;i++) {
		if(m<sum[i])break;
		ans=max(ans,(m-sum[i])/v*2+i);
	}
	printf("%lld\n",ans);
	return 0;
}

