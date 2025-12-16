#include <bits/stdc++.h>
#define p 998244353
using namespace std;

inline long long read(void) {
	long long x = 0, f = 1; char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + c - 48, c = getchar();
	return x * f;
}

struct node {
	long long x, y, id;
} b[100000];

bool cmp (node x, node y) {
	return (x. x * y. y  ==  y. x * x. y) ? (x. x == y. x ? x. id < y. id : x. x < y. x) : x. x * y. y > y. x * x. y;
}

long long c, t, n, m, ans, f[100000], a[100000], w[100000];

void dfs (long long x) {
	if (x > n) {
		for (int i = 1; i <= n; i++) b[i] = {a[i], w[i], i};
		sort(b + 1, b + 1 + n, cmp);
		long long sum = 0;
		long long _m = m;
		for (int i = 1; i <= n; i++) {
			if (m >= b[i]. y) m -= b[i]. y, sum += b[i]. x;
		}
		m = _m;
		for (int i = 0; i <= m; i++) f[i] = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= b[i]. y; j--)
				f[j] = max(f[j], f[j - b[i]. y] + b[i]. x);
		}
		if (sum == f[m]) ans++; 
		m = _m;
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}

int main(void) {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = read(), t = read();
	if (c == 16 || c == 18) {
		while (t--) {
			ans = 1;
			n = read(), m = read();
			for (int i = 1; i <= n; i++) read(), (ans *= 2) %= p;
			printf("%lld\n", ans);
		}
		return 0;
	}
	while (t--) {
		n = read(), m = read(), ans = 0;
		for (int i = 1; i <= n; i++) a[i] = read();
		dfs(1);
		printf("%lld\n", ans);
	}
	return 0;
}
