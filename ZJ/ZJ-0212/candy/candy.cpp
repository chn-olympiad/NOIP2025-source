#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;

bool use[N];
int n, m, ans, minn = 2e9, minx;
struct node {
	int x, y;
}a[N];
priority_queue < pair < int, pair < int, int > > > q;
bool cmp(node u, node v) {
	return u.y < v.y;
}

signed main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		if (a[i].x + a[i].y < minn) minn = a[i].x + a[i].y, minx = i;
	}
	q.push({-minn, {2, minx}});
	for (int i = 1; i <= n; i++)
		q.push({-a[i].x * 2, {1, i}});
	while (q.size()) {
		int x = q.top().first, t = q.top().second.first; 
		int id = q.top().second.second; q.pop();
		x = -x;
		if (t == 2) ans += (m / x) * 2, m %= x;
		else {
			x /= 2;
			if (m >= x) use[id] = 1, ans++, m -= x;
			else break;
		}
	}
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1; i <= n; i++) {
		if (a[i].y > m) break;
		if (use[i]) m -= a[i].y, ans++;
	}
	cout << ans << '\n';
	return 0;
}
