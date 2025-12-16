#include <bits/stdc++.h>
using namespace std;
const long long inf = 1e18;
struct node {
	long long x, y;
}a[100005];
long long n, m, s, mn = inf, ans;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> a[i].x >> a[i].y, mn = min(mn, a[i].x + a[i].y);
	sort(a + 1, a + n + 1, [&](node x, node y) {return x.x < y.x;});
	ans = m / mn * 2;
	for(int i = 1; i <= n; i++) {
		s += a[i].x;
		if(m >= s)
			ans = max(ans, i + (m - s) / mn * 2);
	}
	cout << ans;
	return 0;
}