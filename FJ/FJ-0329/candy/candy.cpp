#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int n, m, mx, ans, cc, f;
struct ccandy{
	int x, y;
}a[N];
priority_queue<int, vector<int>, greater<int> > q;
bool cmp(ccandy aa, ccandy bb) {
	return aa.x < bb.x;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0); 
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		if (i == 1) mx = a[i].x + a[i].y;
		else mx = min(mx, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1; i <= n; i++) {
		if (a[i].x * 2 <= mx && m - a[i].x >= 0) {
			if (a[i].x + a[i].y == mx) {
				q.push(a[i].x);
				f = 1;
				continue;
			}
			if (f) f = 2;
			m -= a[i].x;
			q.push(a[i].y);
			ans = i;
		}
		else if (a[i].x <= mx) q.push(a[i].x);
		else break;
	} 
	if (m >= mx) ans += m / mx * 2, m %= mx;
	while(!q.empty() && q.top() <= m) {
		m -= q.top();
		q.pop();
		ans++;
	}
	if (f == 2) ans--;
	cout << ans;
	return 0;
}
