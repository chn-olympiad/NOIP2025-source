#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 5e4+5, Q = 1024+5, MOD = (ll)pow(2, 64);
ll n, a[N], q;
int main() {
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		a[i] += a[i-1];
	}
	cin >> q;
	for (int z = 1; z <= q; z++) {
		ll l, r;
		cin >> l >> r;
		ll ans=0;
		for (int i = 1; i <= n; i++) {
			ll maxn=-1e9;
			for (int j = l; j <= r; j++) {
				for (int k = i-j+1; k <= i; k++) {
					if (k < 1 || k > n) continue;
					maxn = max(maxn, a[k+j-1]-a[k-1]);
				}
			}
			ans ^= (i*maxn)%MOD;
			ans %= MOD; 
		}
		cout << ans << endl;
	}
	return 0;
}
//说实话有点自责，毕竟我感觉我赛前根本没有好好复习
//要是复习了是不是就可以有省一了？
//算了还有明年（甚至后年）呢，汲取这次的经验好好加油吧 
