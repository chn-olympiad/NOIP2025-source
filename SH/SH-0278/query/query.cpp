#include <bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned long long
ull n, q, L, R;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	ull a[n];
	ll k[n] = {};
	ll pre[n + 1] = {};
	for (ull i = 0; i < n; ++i) cin >> a[i];
	for (ull i = 0; i < n; ++i) pre[i+1]=pre[i]+a[i];
	cin >> q;
	while (q--) {
		cin >> L >> R;
		for (int i = 0; i < n; ++i) {
			for (int j = L; j <= R; ++j) {
				for (ll l = i - j + 1; l <= i && l + j <= n; ++l) {
					if (l < 0) continue;
					k[i] = max(k[i], pre[l + j] - pre[l]);
				}
			}
		}
		ull ans = 0;
		for (ull i = 0; i < n; ++i) {
			ans ^= (i + 1ull) * k[i] % UINT64_MAX;
		}
		cout << ans << endl;
	}
	return 0;
}
