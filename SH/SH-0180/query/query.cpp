#include <cstdio>
#include <iostream>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
ll n, q;
ll a[50005];
ll sum[50005];
ll ans[50005];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	sum[0] = 0;
	for(ll i = 1;i <= n;i++){
		scanf("%lld", &a[i]);
		sum[i] = a[i]+sum[i-1];
	}
	scanf("%lld", &q);
	ll l, r;
	while(q--){
		scanf("%lld %lld", &l, &r);
		ull as = 0;
		for(ll i = 1;i <= n;i++){
			ll ans = -1e15;
			for(ll j = 1;j <= i;j++){
				for(ll k = max(i, j+l-1);k <= min(n, j+r-1);k++){
					ans = max(ans, sum[k]-sum[j-1]);
				}
			}
			as ^= ull(ans)*i;
		}
		printf("%llu\n", as);
	}
	return 0;
}