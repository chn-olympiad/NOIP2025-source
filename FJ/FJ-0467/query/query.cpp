#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
const int N = 5e4 + 10;
int n;
ll a[N], sum[N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	int q; cin >> q;
	while (q--) {
		int l, r; cin >> l >> r;
		ull ans = 0;
		for (int i = 1; i <= n; i++) {
			ll res = -1e18;
			for (int len = l; len <= r; len++)
				for (int j = max(1, i - len + 1); j <= min(n, i + len - 1) - len + 1; j++)
					res = max(res, sum[j + len - 1] - sum[j - 1]);
			ull k = res * i;
			ans ^= k;
		}
		cout << ans << "\n";
	}
	return 0;
}

