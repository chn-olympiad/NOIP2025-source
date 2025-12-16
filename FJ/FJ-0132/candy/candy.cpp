#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5 + 7;
int n, res; ll m;
struct candy {
	double s; int n;
	bool operator < (const candy x) const {
		return s == x.s? n > x.n : s < x.s;
	}
} a[N << 1]; int sz;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1, x, y; i <= n; i++)
		scanf("%d%d", &x, &y), a[++sz] = {(x + y) / 2.0, 2}, a[++sz] = {x, 1};
	sort(a + 1, a + 1 + (n << 1));
	for (int i = 1; i <= n && m; i++) {
		if (a[i].n == 1)
			if (m > a[i].s) { m -= a[i].s, res++; continue; }
			else break;
		ll tmp = m / a[i].s;
		if (!tmp) break;
		res += tmp;
		m -= tmp * a[i].s;
	}
	printf("%d", res);
	return 0;
}
