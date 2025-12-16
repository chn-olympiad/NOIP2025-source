#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100005;
struct C {
	int x, y, s;
	inline bool operator< (const C &o) const {
		if (x != o.x) return x < o.x;
		return y < o.y;
	}
} c[N];
int n;
ll m, ans;
int main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> c[i].x >> c[i].y, c[i].s = c[i].x + c[i].y;
	sort(c + 1, c + n + 1);
	int mn = INT_MAX, t;
	for (int i = 1; i <= n; i++) mn = min(mn, c[i].s);
	bool flag = 1;
	for (int i = 1; i <= n; i++) {
		if (c[i].x * 2 >= mn) {t = c[i - 1].x; break;}
		if (m >= c[i].x) m -= c[i].x, ++ans;
		else {flag = 0; break;}
	}
	if (!flag) {
		cout << ans;
		return 0;
	}
	ll k = m / mn; ans += 2 * k; m -= k * mn;
	int tmp = mn - t;
	for (int i = 1; i <= n; i++) {
		if (c[i].x * 2 >= mn) tmp = min(tmp, c[i].x);
		else tmp = min(tmp, c[i].y);
	}
	if (m >= tmp) ++ans;
	cout << ans;
}
