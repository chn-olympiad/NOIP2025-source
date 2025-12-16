#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,a[50005],q,l,r,pre[50005],maxn;
unsigned long long ans,tmp;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i = 1;i <= n;i++){
		scanf("%lld",&a[i]);
		pre[i] = pre[i - 1] + a[i];
	}
	scanf("%lld",&q);
	for(ll i = 1;i <= q;i++){
		scanf("%lld%lld",&l,&r);
		ans = 0;
		for(ll j = 1;j <= n;j++){
			maxn = -10000000000LL;
			for(ll k = 1;k <= j;k++){
				for(ll xh = max(k + l - 1,j);xh <= min(k + r - 1,n);xh++){
					maxn = max(maxn,pre[xh] - pre[k - 1]);
				}
			}
			tmp = (unsigned long long)j * (unsigned long long)maxn;
			ans ^= tmp;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
