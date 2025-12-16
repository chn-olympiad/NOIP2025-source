#include <bits/stdc++.h>
#define N 100005
#define ll long long

using namespace std;

inline ll read() {
	ll x = 0, t = getchar();
	while (t < '0' || '9' < t) t = getchar();
	while ('0' <= t && t <= '9') x = x * 10 + t - '0', t = getchar();
	return x;
}

ll n, m, ans, now = 1, x[N], y[N];

struct node {
	ll a, id;
	
	bool operator<(const node &b) const {
		return a < b.a;
	}
} a[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; ++i) {
		x[i] = read(), y[i] = read();
		a[i].a = x[i] + y[i];
		a[i].id = i;
	}
	sort(x + 1, x + n + 1);
	sort(a + 1, a + n + 1);
	while (now <= n && x[now] <= a[1].a / 2 && x[now] <= m) {
		ans ++;
		m -= x[now ++];
	}
	if (a[1].id < now && m >= y[a[1].id]) {
		m -= y[a[1].id];
		ans ++;
	}
	ans += m / a[1].a * 2;
	if (ans < ans - 1 + (((m % a[1].a) + x[now - 1]) >= a[1].a ? 2 : 0)) {
		ans += 1;
		m += x[--now];
		m %= a[1].a;
	} else {
		m %= a[1].a;
	}
	if (x[a[1].id] <= m) {
		m -= x[a[1].id];
		ans ++;
	}
	while (now <= n && x[now] <= m) {
		m -= x[now ++];
		ans ++;
	}
	printf("%lld\n", ans);
	return 0;
}

/*3 15
1 7
2 3
3 1*/
