#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 50001;
ll n, a[N], s[N], v[N], q;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for (int i = 1; i <= n; i++)
		scanf("%lld", &a[i]), s[i] = s[i-1] + a[i];
	scanf("%lld", &q);
	for (ll i = 1, l, r; i <= q; i++) {
		scanf("%lld%lld", &l, &r);
		for (ll i = 1; i <= n; i++)
			v[i] = -2e18;
		for (ll i = 1; i <= n; i++) {
			ll mxval = -2e18;
			for (ll j = min(i+r-1, n); j >= i+l-1; j--) {
				mxval = max(mxval, s[j]-s[i-1]);
				v[j] = max(v[j], mxval);
			}
			for (ll j = i; j < i+l; j++)
				v[j] = max(mxval, v[j]);
		}
		// for (int i = 1; i <= n; i++)
			// printf("v[%d] = %lld\n", i, v[i]);
		unsigned long long ans = 0;
		for (ll i = 1; i <= n; i++)
			ans = ans ^ (i*v[i]);
		cout << ans << "\n";
	}
	return 0;
}