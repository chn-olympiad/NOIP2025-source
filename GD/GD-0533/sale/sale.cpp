#include <bits/stdc++.h>

#define inf 0x3f3f3f3f
using lnt = long long;

lnt _rp_read() {
	static lnt x;
	static lnt f, ch; x = f = 0;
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

const lnt max_n = 25;

/*
枚举三个末尾的 1, 2, 1
先判断他们是否能成为路边一条 
满足即非法, 然后计算方案数
*/

lnt n, m, ans; 

struct node {
	lnt v, id, c, s;
	bool operator <(node a) const {
		if (c != a.c) return c < a.c;
		if (v != a.v) return v < a.v;
		return id > a.id;
	}
	bool operator >(node a) const {
		return !(*this < a);
	}
} v[max_n], v1[max_n], v2[max_n];
lnt top1, top2, dp[max_n];

void solve() {
	n = input(), m = input();
	for (lnt i = 0; i < n; ++i) {
		v[i] = {input() * 2, i, 0, 0};
	}
	lnt ans = 1 << n;
	
	for (lnt i = 0; i < (1 << n); ++i) {
		std::sort(v, v + n, [](node x, node y) -> bool {
			return x.id < y.id;
		});
		top1 = top2 = 0;
		for (lnt e = 0; e < n; ++e) {
			v[e].c = v[e].v >> (i >> e & 1);
			v[e].s = (i >>e & 1) + 1;

		}
		std::sort(v, v + n, std::greater<node>());
		
		lnt res1 = 0, res2 = 0, _m = m;
		
		for (lnt e = 0; e < n; ++e) {
			if (_m >= v[e].s) {
				_m -= v[e].s;
				res1 += v[e].v;
			}			
		}
		memset(dp, 0, sizeof(dp));
		for (int e = 0; e < n; ++e) {
			for (int t = m; t >= v[e].s; --t) {
				dp[t] = std::max(dp[t - v[e].s] + v[e].v, dp[t]);
			}
		}
		res2 = dp[m];
		if (res1 != res2) 
			--ans;
//		printf("%lld %lld\n", res1, res2);
	}

	printf("%lld\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	input();
	lnt T = input();
	for (lnt i = 0; i < T; ++i) {
		solve();
	}
	
	return 0;
}

























