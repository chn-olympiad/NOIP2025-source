#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n, m, sum[N], ans, minn = 1e18;
struct node {
	int x, y;
} a[N];
bool cmp(node a, node b) {
	return a.x < b.x;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		minn = min(minn, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i - 1] + a[i].x;
	}
	for (int i = 0; i <= n and sum[i] <= m; i++) {
		ans = max(ans, i + (m - sum[i]) / minn * 2);
	}
	cout << ans;
}
