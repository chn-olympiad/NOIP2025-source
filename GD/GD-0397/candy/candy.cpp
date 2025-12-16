#include <bits/stdc++.h>
using namespace std;
// 60pts

struct node {
	int x, y;
	void input () {
		scanf ("%d%d", &x, &y);
	}
} a[131072];
long long f[50331648];
int main (void) {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);

	int n;
	long long m;
	scanf ("%d%lld", &n, &m);
	for (int i = 1; i <= n; ++i) {
		a[i].input ();
	}
	bool flga = true;
	//	cornercase
	int zx = INT_MAX, zxx = INT_MAX;
	for (int i = 1; i <= n; ++i) {
		if (zx >= a[i].x) {
			zxx = zx;
			zx = a[i].x;
		} else if (zxx > a[i].x) {
			zxx = a[i].x;
		}
		flga &= (a[i].x == a[i].y);
	}
	sort (a + 1, a + 1 + n, [] (const node & x, const node & y) {
		return x.x + x.y < y.x + y.y;
	});
	if (flga && n * 1ll * m >= 100000000) {
		int dv = a[1].x + a[1].y;
		printf ("%lld", m / dv * 2 + (zx <= m % dv));
		return 0;
	}
	if (n * 1ll * m <= 100000000) {
		for (int i = 1; i <= n; ++i) {
			int sumv = a[i].x + a[i].y;
			for (long long j = sumv; j <= m; ++j) {
				f[j] = max (f[j], f[j - sumv] + 2);
			}
			int sing = a[i].x;
			for (long long j = m; j >= sing; --j) {
				f[j] = max (f[j], f[j - sing] + 1);
			}
		}
		printf ("%lld", f[m]);
		return 0;
	}
	int dv = a[1].x + a[1].y;
	printf ("%lld", m / dv * 2 + (zx <= m % dv));

	return 0;
}
