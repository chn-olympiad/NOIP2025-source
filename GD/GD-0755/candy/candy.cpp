#include <cstdio>
#include <algorithm>

typedef long long ll;

const int N=1e5+10;
const ll inf=1e18;

int n;
ll m,minn=inf;
int x[N],y[N];

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) {
		scanf("%d%d",&x[i],&y[i]);
		minn=std::min(minn,1ll*x[i]+1ll*y[i]);
	}
	std::sort(x+1,x+1+n);
	ll sum=0;ll ans=0;
	for(int i=0;i<=n;i++) {
		sum+=x[i];
		ans=std::max(ans,i+(m-sum)/minn*2);
	}
	printf("%lld\n",ans);
	return 0;
}
