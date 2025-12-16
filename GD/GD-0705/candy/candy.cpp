#include <bits/stdc++.h>
#define vt(x) vector <x>
#define It(a, n) a.begin() + 1, a.begin() + (n) + 1
#define int long long
#define len(x) (int)(x.size())
#define rep(i, s, t) for (int i = (s); i <= (t); i += 1)
#define func(type, para...) function <type(para)> 
using namespace std;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	struct Candy{
		int x, y, sum;
	};
	vt(Candy) a(n + 1);
	rep(i, 1, n) {
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
	}
	sort(It(a, n), [&](Candy x, Candy y) {return x.x < y.x;});
	int minn = (int)(1e14), minid = 0;
	rep(i, 1, n) {
		if (a[i].sum < minn) {
			minn = a[i].sum;
			minid = i;
		}
		if (a[i].sum == minn)
			if (a[i].x < a[minid].x)
				minid = i;
	}
	int minx = a[minid].x, miny = a[minid].y;
	int ans = 0;
	ans += m / minn * 2;
	m -= m / minn * minn;
	bool b = 1;
	if (m >= minx) {
		m -= minx;
		ans += 1;
		b = 0;
	}
	int i = 1;
	for (; i <= n && a[i].x <= m; i += 1) {
		if (i != minid) {
			if (a[i].x <= m) {
				m -= a[i].x;
				ans += 1;
			}
		}
	}
	int now = ans;
	while (i <= n) {
		now -= 1;
		m += b ? miny : minx;
		b ^= 1;
		if (m + minn < a[i].x)
			break;
		int cnt = 0;
		for (; i <= n && a[i].x <= m; i += 1) {
			if (i != minid) {
				if (a[i].x <= m) {
					m -= a[i].x;
					cnt += 1;
				}
			}
		}
		now += cnt;
		ans = max(ans, now);
	}
	cout << ans << "\n";
	return 0;
}