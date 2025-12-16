#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Info {
	int x, y;
	bool operator < (const Info &i) const {
		return x < i.x;
	}
} a[100005];

int n, m, sum[100005];

signed main() {
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> n >> m;
	int minn = 1ll << 60;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i].x >> a[i].y;
		minn = min(minn, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; ++i) {
		sum[i] = sum[i - 1] + a[i].x;
	}
	int ans = 0;
	for (int i = 0; i <= n; ++i) {
		if (m > sum[i]) {
			ans = max(ans, i + (m - sum[i]) / minn * 2);
		}
	}
	cout << ans << "\n";
	return 0;
}
