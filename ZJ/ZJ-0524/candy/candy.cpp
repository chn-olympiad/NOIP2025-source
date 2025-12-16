#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 100010;

int n, a[N], b[N];
ll m;
struct Node {
	int x, id;
} c[N], d[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i ++)
    	cin >> a[i] >> b[i],
    	c[i].x = a[i] + b[i],
    	d[i].x = a[i],
    	c[i].id = d[i].id = i;
	sort(c + 1, c + n + 1, [](Node p, Node q) {
		return p.x < q.x;
	});
	sort(d + 1, d + n + 1, [](Node p, Node q) {
		return p.x < q.x;
	});
	ll ans = 0, lim = m % c[1].x;
	bool test = 0;
	int p = 1;
	for (; p <= n; p ++) {
		if (d[p].x * 2 > c[1].x || 
			d[p].x * 2 == c[1].x && d[p].x > lim) break;
		ans ++, m -= d[p].x, lim -= d[p].x;
		if (d[p].id == c[1].id) test = 1;
	}
	if (test) {
		if (m >= b[c[1].id])
			m -= b[c[1].id],
			ans ++;
	}
	if (m >= c[1].x) {
		ans += m / c[1].x * 2;
		m %= c[1].x;
	}
	if (m >= a[c[1].id]) {
		m -= a[c[1].id];
		ans ++;
	}
	cout << ans;
	return 0;
}
/*
2 248
99 1
50 98
*/
