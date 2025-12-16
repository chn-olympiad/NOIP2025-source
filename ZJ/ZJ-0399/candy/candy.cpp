#include <bits/stdc++.h>
using namespace std;
long long x[100010];
long long y[100010];
pair<long long,long long>ps[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		ps[i]=make_pair(x[i]+y[i],i);
	}
	sort(ps+1ll,ps+n+1ll);
	long long by2=ps[1].first;
	for(long long i=1ll;i<=n;i++){
		ps[i]=make_pair(x[i],i);
	}
	sort(ps+1ll,ps+n+1ll);
	long long lst=m,ans=2ll*(long long)(m/by2);
	for(long long i=1;i<=n;i++){
		lst-=ps[i].first;
		ans=max(ans,2ll*(long long)(lst/by2)+i);
	}
	printf("%lld\n",ans);
	return 0;
}
