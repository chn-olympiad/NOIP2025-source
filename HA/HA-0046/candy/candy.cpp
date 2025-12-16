#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

#define int long long

const int N = 1e5 + 10;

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

int n, m;

struct node {
	int a, b;
}a[N];

bool inline cmp (node a, node b) {
	return a.a + a.b < b.a + b.b;
}

bool inline cmpa (node a, node b) {
	return a.a < b.a;
}

void inline Solve () {
	n = read(), m = read();
	for (int i = 1; i <= n; ++i) a[i].a = read(), a[i].b = read();
	sort (a + 1, a + n + 1, cmp);
	int val = a[1].a + a[1].b, ans = 0, sum = 0;
	sort (a + 1, a + n + 1, cmpa);
	for (int i = 0; i <= n; ++i) {
		sum += a[i].a;
		if (sum > m) break;
		ans = max (ans, (m - sum) / val * 2 + i);
	}
	write (ans), putchar ('\n');
	return void ();
}

signed Floyd () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int T = 1;
	while (T--) Solve ();
	return 0;
}                 
