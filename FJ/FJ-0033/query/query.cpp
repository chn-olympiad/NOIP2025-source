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

long long n, L, R, q, a[100005], g[100005], st[100005][20];

long long query (long long l, long long r) {
	long long s = g[r - l + 1];
	return max(st[l][s], st[r - (1 << s) + 1][s]);
}

int main(void) {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; i++) a[i] = read() + a[i - 1], st[i][0] = a[i];
	for (int i = 2; i <= n; i++) g[i] = g[i >> 1] + 1;
	for (int i = 1; (1 << i) <= n; i++)
		for (int j = 1; j + (1 << i) - 1 <= n; j++)
			st[j][i] = max(st[j][i - 1], st[j + (1 << i - 1)][i - 1]);
	q = read();
	while (q--) {
		L = read(), R = read();
		unsigned long long _ans = 0;
		for (long long i = 1; i <= n; i++) {
			long long ans = -3252435354352435;
			for (int j = max(1ll, i - R + 1); j <= i && j + L - 1 <= n; j++) {
				ans = max(ans, query(max(i, j + L - 1), min(n, j + R - 1)) - a[j - 1]);
			}
			_ans ^= (unsigned long long) ans * i;
		}
		printf("%llu\n", _ans);
	}
	return 0;
}
