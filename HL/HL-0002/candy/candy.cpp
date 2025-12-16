#include <bits/stdc++.h>
#define int long long
#define fin(x) freopen(#x ".in", "r", stdin);
#define fout(x) freopen(#x ".out", "w", stdout);
#define file(x) fin(x) fout(x)
using namespace std;
constexpr int N = 1e5 + 5;
constexpr int inf = 0x3f3f3f3f3f3f3f3f;
int n, m, k = inf, a[N], ans;
signed main() {
	file(candy);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 1, x, y; i <= n; ++i) {
		cin >> x >> y;
		k = min(k, x + y), a[i] = x;
	}
	sort(a + 1, a + n + 1);
	ans = (m / k) * 2;
	for (int i = 1, now = 0; i <= n; ++i) {
		now += a[i];
		if (now > m) break;
		ans = max(ans, ((m - now) / k) * 2 + i);
	}
	cout << ans;
}

