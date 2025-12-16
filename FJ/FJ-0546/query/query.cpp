#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long ll;

const ll mod = (1ll << 63ll) - 1 + (1ll << 63ll);

ll n,q;
ll a[50011];

int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%llu",&n);
	for(ll i=1;i<=n;i++) {
		scanf("%llu",&a[i]);
		a[i] += a[i - 1];
	}
	scanf("%llu",&q);
	while (q--) {
		ll L,R;
		scanf("%llu%llu",&L,&R);
		ll ans = 0;
		for(ll i=1;i<=n;i++) {
			ll ma = -0x3f3f3f3f3f3f3f3fll;
			for(ll len=L;len<=R;len++) {
				for(ll l=i-L+1;l<=i;l++) {
					ll r = l + len - 1;
					ma = max(ma,a[r] - a[l - 1]);
				}
			}
			ans = ans ^ (i * (mod + ma + 1ll));
		}
		printf("%llu\n",ans);
	}
	return 0;
}
