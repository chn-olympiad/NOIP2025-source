#include <bits/stdc++.h>

#define inf 0x3f3f3f3f
using lnt = long long;

int _rp_read() {
	static int x;
	static int f, ch; x = f = 0;
	while (!isdigit(ch)) {
		if (ch == '-') f = 1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x;
}
#define input() _rp_read()

/******************  head  **********************/

const int max_n = 2e5 + 1e1;

int n;
lnt m, lim = lnt(inf) * inf;

struct node {
	lnt x, y;
} v[max_n];

void solve() {
	n = input(), m = input();
	for (int i = 0; i < n; ++i) {
		v[i].x = input(), v[i].y = input();
		lim = std::min(v[i].x + v[i].y, lim);
	}
	
	std::sort(v, v + n, [](node a, node b) -> bool {
		return a.x < b.x;
	});
	
	lnt ans = 0;
	
	v[n].x = lnt(inf) * inf;
	
	for (int i = 0; i < n; ++i) {
		lnt x = v[i].x;
		if (m >= x) {
			m -= x;
			++ans;
			lnt nx = lim - x;
			if (nx < v[i + 1].x && m >= nx) {
				m += x;
				--ans;
				lnt cnt = m / lim;
				m -= cnt * lim;
				ans += cnt * 2;
				--i;
			}
		} else {
			break;
		}
	}
	
	printf("%lld\n", ans);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int T = 1;
	for (int i = 0; i < T; ++i) {
		solve();
	}
	
	return 0;
}

























