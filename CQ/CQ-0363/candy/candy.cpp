#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
#define rep(i, j, k) for (int i = j; i <= k; ++i)
#define per(i, j, k) for (int i = j; i >= k; --i)
int mi = 1e18;
struct Node {
	int x, y;
} a[N];

bool cmp(Node x, Node y) {
	return x.x < y.x;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n, m;
	cin >> n >> m;
	rep (i, 1, n) cin >> a[i].x >> a[i].y;
	sort(a + 1, a + n + 1, cmp);
	rep (i, 1, n) {
		mi = min(mi, a[i].x + a[i].y);
	}
	int id = 0;
	per (i, n, 1) {
		if (a[i].x + a[i].y == mi) id = i;
	}
	int ans = m / mi * 2 + (m % mi >= a[id].x);
	rep (i, 1, n) {
		if (i == id) continue;
		m -= a[i].x;
		if (m < 0) break;
		ans = max(ans, (i > id ? i - 1 : i) + m / mi * 2 + (m % mi >= a[id].x));
	}
	cout << ans << '\n';
	return 0;
}
