#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N = 5e4 + 1;
ll n, a[N], q, L, R, sum[N];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (ll i = 1;i <= n;i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	for (ll qq = 1;qq <= q;qq++){
		cin >> L >> R;
		ull ans = 0;
		for (ll i = 1;i <= n;i++){
			ll max_ki = -0x7f7f7f7f7f;
			for (ll l = max(1ll, i + 1 - R);l <= min(i, n + 1 - L);l++){
				for (ll r = max(i, L + l - 1);r <= min(R + l - 1, n);r++){
					max_ki = max(max_ki, sum[r] - sum[l - 1]);
				}
			}
			ull now = 1ull * i * max_ki;
			ans ^= now;
		}
		cout << ans << "\n";
	}
	return 0;
}
