#include<bits/stdc++.h>
namespace sol {
	typedef long long ll;
	typedef unsigned long long ull;
	using namespace std;
	int n,q;
	constexpr int maxn=5e4+7;
	ll a[maxn],sum[maxn],k[maxn];
	int main() {
		scanf("%d",&n);
		for(int i=1; i<=n; ++i) {
			scanf("%lld",a+i);
			sum[i]=sum[i-1]+a[i];
		}
		scanf("%d",&q);
		for(int L,R; q; --q) {
			scanf("%d%d",&L,&R);
			for(int i=1; i<=n; ++i)
				k[i]=-100007ll*maxn;
			for(int r=L,l; r<=n; ++r)
				for(l=max(r-R+1,1); l<=r-L+1; ++l)
					for(int i=l; i<=r; ++i)
						k[i]=max(k[i],sum[r]-sum[l-1]);
			ull ans=0;
			for(ull i=1; i<=n; ++i) {
				ull x=(k[i]>=0?i*((ull)k[i]):(-(i*((ull)(-k[i])))));
				ans^=x;
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	return sol::main();
}