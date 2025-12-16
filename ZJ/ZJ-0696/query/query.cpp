#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 50005;
int n, a[N], q, l, r, x[N], sum[N];
int32_t main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(0);
	cin >> n;
	copy_n(istream_iterator<int>(cin), n, a + 1);
	partial_sum(a + 1, a + n + 1, sum + 1);
	cin >> q;
	while (q--) {
		cin >> l >> r;
		fill(x, x + N, -(1ll << 60));
		for (int i = l; i <= r; ++i) {
			for (int j = 1; j < n - i + 2; ++j) {
				int s = sum[j + i - 1] - sum[j - 1];
				for (int k = j; k < j + i; ++k) {
					x[k] = max(x[k], s);
				}
			}
		}
		uint64_t ans = 0;
		for (int i = 1; i <= n; ++i) {
			ans ^= i * x[i];
		}
		cout << ans << '\n';
	}
	return 0;
}