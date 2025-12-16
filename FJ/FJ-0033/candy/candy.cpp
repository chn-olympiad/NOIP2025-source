#include <bits/stdc++.h>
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
	long long x, y;
	friend bool operator< (node x, node y) {
		return x. x < y. x;
	}
} a[100005];

long long n, m, theshy = 1000000000000000000, ans = 0;

int main(void) {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; i++) a[i]. x = read(), a[i]. y = read(), theshy = min(theshy, a[i]. x + a[i]. y);
	sort(a + 1, a + 1 + n);
	ans = m / theshy * 2;
	for (int i = 1; i <= n; i++) {
		m -= a[i]. x;
		ans = max(ans, i + m / theshy * 2);
	}
	printf("%lld", ans);
	return 0;
}
