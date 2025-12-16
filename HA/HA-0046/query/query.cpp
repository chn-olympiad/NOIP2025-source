#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

#define int __int128

const int N = 3010, tmp = 64;

int inline read () {
	int x = 0, f = 1;
	char ch = getchar ();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar ();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + ch - '0';
		ch = getchar ();
	}
	return x * f;
}

void inline write (int x) {
	if (x < 0) putchar ('-'), x = -x;
	if (x > 9) write (x / 10);
	putchar ('0' + x % 10);
	return void ();
}

#define Floyd main

int a[N], st[N][20], Log[N], q, n, s[N];

void inline pre () {
	memset (st, -0x3f, sizeof st);
	for (int i = 0; i <= n; ++i) st[i][0] = s[i];
	for (int j = 1; j < 20; ++j)
		for (int i = 0; i <= n; ++i)
			st[i][j] = min (st[i][j - 1], st[min (i + (1 << j), n)][j - 1]);
	for (int i = 2; i < N; ++i) Log[i] = Log[i / 2] + 1;
	return void ();
}

int inline query (int l, int r) {
	int len = Log [r - l + 1];
	return min (st[l][len], st[r - (1 << len) + 1][len]);
}

int inline calc (int x, int l, int r) {
	int maxx = -((__int128)1 << 100);
	for (int i = x; i <= x + r - 1; ++i) {
		if (i > n) break;
		int L = i - r, R = min (i - l, x - 1);
		if (R < 0) continue;
		L = max ((__int128)0, L);
		maxx = max (maxx, s[i] - query (L, R));
//		write (x), putchar (':'), write (s[i]), putchar (' '), write (query (L, R)), putchar ('\n');
//		write (L), putchar (' '), write (R), putchar ('\n');
	}
	return maxx;
}

void inline Solve () {
	n = read();
	for (int i = 1; i <= n; ++i) a[i] = read(), s[i] = s[i - 1] + a[i];
	pre ();
	q = read();
	for (int i = 1; i <= q; ++i) {
		int a = read(), b = read(), ans = 0;
		for (int j = 1; j <= n; ++j) {
//			write (calc (j, a, b)), cout << ' ';
			ans ^= ((__int128) j * (__int128) calc (j, a, b)) % ((__int128)1 << tmp);
		}
//		cout << endl;
		write (ans), putchar ('\n');
	}
	return void ();
}

signed Floyd () {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int T = 1;
	while (T--) Solve ();
	return 0;
}
