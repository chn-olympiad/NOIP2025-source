#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
long long n, a[N], q, l, r, s[N];
unsigned long long ans;
int main () {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; ++i)
		cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> q;
	while (q--) {
		cin >> l >> r, ans = 0;
		for (int i = 1; i <= n; ++i) {
			long long maxn = -1e18;
			for (int j = l; j <= r; ++j)
				for (int p = max(i - j + 1, 1); p <= i; ++p) {
					int q = p + j - 1;
					maxn = max(maxn, s[q] - s[p - 1]);
				}
			ans ^= i * maxn;
		}
		cout << ans << endl;
	}
	return 0;
}
