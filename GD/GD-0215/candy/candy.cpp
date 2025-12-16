#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

const int MAXN = 1e5 + 5;
int n, m;
struct _node {
	int x, y;
} a[MAXN];

void work() {
	cin >> n >> m;
	int mn = LLONG_MAX;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i].x >> a[i].y;
		mn = min(mn, a[i].x + a[i].y);
	}
	sort(a + 1, a + 1 + n, [](auto p, auto q) {
		return p.x < q.x;
	});
	int sm = 0, ans = 0;
	for (int i = 0; i <= n; ++i) {
		sm += a[i].x;
		ans = max(ans, i + (m - sm) / mn * 2);
	}
	cout << ans << endl;
}

signed main() {
#ifndef LOCAL_TEST
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	work();

	return 0;
}
