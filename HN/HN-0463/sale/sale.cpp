#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 25;
struct node {
	int x, y, id;
} b[N];
bool cmp(node x, node y) {
	if (x.x != y.x) {
		return x.x > y.x;
	}
	if (x.y != y.y) {
		return x.y > y.y; 
	}
	return x.id < y.id;
}
int a[N], dp[N], p[N], n, m, ans;
void dfs(int x) {
	if (x == n + 1) {
		for (int i = 1; i <= n; i++) {
			b[i].x = a[i] * (3 - p[i]);
			b[i].y = a[i];
			b[i].id = i;
		}
		for (int i = 0; i <= m; i++) {
			dp[i] = 0;
		}
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= p[i]; j--) {
				dp[j] = max(dp[j], dp[j - p[i]] + a[i]);
			}
		}
		sort(b + 1, b + 1 + n, cmp);
		int sum = 0, qwq = m;
		for (int i = 1; i <= n; i++) {
			if (qwq >= p[b[i].id]) {
				qwq -= p[b[i].id];
				sum += a[b[i].id];
			}
		}
		if (sum == dp[m]) {
			ans++;
		}
		return;
	}
	p[x] = 1;
	dfs(x + 1);
	p[x] = 2;
	dfs(x + 1);
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		ans = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
