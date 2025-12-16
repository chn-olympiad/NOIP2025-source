#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int maxn=1e5+7;
const ll inf=1e16;
int n;
ll m,ans,minn=inf;
ll a[maxn],b[maxn];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	ll pre=0;
	ans=(m/minn)*2ll;
	for(int i=1;i<=n;i++){
		pre=pre+a[i];
		if(pre>m) break;
		ll now=((m-pre)/minn)*2ll+(ll)i;
		ans=max(ans,now);
	}
	printf("%lld",ans);
	return 0;
}
