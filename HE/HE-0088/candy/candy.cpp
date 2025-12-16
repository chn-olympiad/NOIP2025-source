#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 1e5 + 10;
struct node{
	int x, y, id;
}a[N], b[N];
inline bool cmp1(node c, node d) {
	if (c.x + c.y == d.x + d.y) return c.x < d.x;
	return c.x + c.y < d.x + d.y;
}
inline bool cmp2(node c, node d) {
	return c.x < d.x;
}
int sum[N], cnt[N];
signed main () {
//	freopen("candy7.in", "r", stdin);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y, a[i].id = i, b[i] = a[i];
	sort(a + 1, a + n + 1, cmp1);
	sort(b + 1, b + n + 1, cmp2);
	int ans = 0, now = 0;
	for (int i = 1; i <= n; i++) {
		cnt[i] = cnt[i - 1];
		sum[i] = sum[i - 1];
		if (b[i].id == a[1].id) continue;
		sum[i] = sum[i - 1] + b[i].x;
		cnt[i]++;
	}
	for (int i = 0; i <= n; i++) {
		now = cnt[i];
		int k = m - sum[i];
		if (k < 0) continue;
		int d = k / (a[1].x + a[1].y);
		now += 2 * d;
		int p = k - d * (a[1].x + a[1].y);
		if (p >= a[1].x) now++;
		ans = max(ans, now);
 	}
	cout << ans << '\n';
} 
/*
10 25
4 3
2 4
4 4
3 6
4 6
6 6
5 7
5 3
2 1
5 3

*/
