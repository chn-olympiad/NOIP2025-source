#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 5e4 + 5; //P = 18446744073709551616
ll n, q, a[N], pre[N], L, R;
ull ans;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for(ll i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	cin >> q;
	for(ll k = 1; k <= q; k++) {
		ans = 0;
		cin >> L >> R;
		for(ll i = 1; i <= n; i++) {
			ll mx = INT_MIN;
			for(ll j = L; j <= R; j++) {
				for(ll l = max(i - j + 1, 1ll); l + j - 1 <= n && l <= i; l++) {
					ll r = l + j - 1;
					mx = max(mx, pre[r] - pre[l - 1]);
				}
			}
			ull mxx = mx;
			ans ^= mx * (ull)i;
		}
		cout << ans << endl;
	}
	return 0;
}
