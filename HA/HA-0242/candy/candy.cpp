#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define int long long
#define inf (int)1e9
#define PII pair<int, int>
struct node {
	int x, y;
} a[N];
int n, m;
int minn = inf + inf, res, ans;
bool vis[N];
bool cmp(node a, node b) {
	return a.x < b.x;
}
int check(int x) {
	int low = m % minn;
	low += x * minn;
	res = (m / minn) * 2;
	res -= x * 2;
	for (int i = 1; i <= n; i++) {
		if (a[i].x > low) break;
		res ++;
		low -= a[i].x;
	}
	ans = max(ans, res);
	return res;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y;
	for (int i = 1; i <= n; i++) minn = min(minn, a[i].x + a[i].y);
	sort(a + 1, a + n + 1, cmp);
	ans = check(0);
	int l = 1, r = m / minn, mid;
	while (l < r - 2) {
		mid = (l + r) / 2;
//		cout << l << " " << r << "\n";
		if (check(mid) < check(mid + 1))l = mid;
		else r = mid + 1;
	}
	for (int i = l; i <= r; i++) check(i);
	cout << ans;
	return 0;
}