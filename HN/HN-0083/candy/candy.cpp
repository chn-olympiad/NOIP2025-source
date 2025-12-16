#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 5, I = 1e15;

struct ZYH {
	int x, y;
	bool operator<(const ZYH &zyh) const {
		return x < zyh.x;
	}
} a[N];

int n, m, ans, mn = I, s;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i].x >> a[i].y;
		mn = min(mn, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1), ans = m / mn * 2;
	for (int i = 1; i <= n; ++i) {
		s += a[i].x;
		ans = max(ans, i + (m - s) / mn * 2);
	}
	cout << ans;
	return 0;
}