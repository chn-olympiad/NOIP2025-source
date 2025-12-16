#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5010, mod = 998244353;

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

int inline qpow (int x, int tims) {
	int ret = 1;
	while (tims) {
		if (tims & 1) ret = ret * 1ll * x % mod;
		x = x * 1ll * x % mod;
		tims >>= 1;
	}
	return ret;
}

int fac[N], inv[N], p[N], n, m, a[N], ID, T;
ll f[42];

void inline pre () {
	fac[0] = p[0] = 1;
	for (int i = 1; i < N; ++i) fac[i] = fac[i - 1] * 1ll * i % mod, p[i] = p[i - 1] * 2ll %mod;
	inv[N - 1] = qpow (fac[N - 1], mod - 2);
	for (int i = N - 2; i >= 0; --i) inv[i] = inv[i + 1] * 1ll * (i + 1) % mod;
	return void ();
}

int inline C (int x, int y) {
	if (x < y) return 0;
	if (!y) return 1;
	return fac[x] * 1ll * inv[y] % mod * inv[x - y] % mod;
}

struct node {
	int val, d;
}tmp[N];

bool inline cmp (node a, node b) {
	return (a.val * 2 / a.d == b.val * 2 / b.d ? a.val > b.val : a.val * 2 / a.d > b.val * 2 / b.d);
}

void inline solve () {
	
}

void inline force () {
	int ans = 0;
	for (int i = 0; i < (1 << n); ++i) {
		for (int j = 1; j <= n; ++j) {
			if ((i >> (j - 1)) & 1) tmp[j].d = 2;
			else tmp[j].d = 1;
			tmp[j].val = a[j];
		}
		sort (tmp + 1, tmp + n + 1, cmp);
		int now = m;
		ll sum = 0, maxx = 0;
		for (int j = 1; j <= n; ++j) {
			if (now >= tmp[j].d) now -= tmp[j].d, sum += tmp[j].val * 1ll;
		}
		memset (f, 0, sizeof f);
		for (int j = 1; j <= n; ++j) {
			for (int k = m; k >= tmp[j].d; --k) {
				f[k] = max (f[k], f[k - tmp[j].d] + tmp[j].val);
				maxx = max (maxx, f[k]);
			}
		}
		if (maxx == sum) ans ++;		
	}
	write(ans), putchar ('\n');
}

void inline solve_2 () {
	int sum = p[n];
	for (int j = 2; j <= n; ++j) {
		for (int k = j + 1; k <= n; ++k) {
			if (j == k) continue;
			if (a[j] <= a[1] / 2) continue;
			if (a[k] + a[j] >= a[1]) continue;
			sum -= p[n - k];
			sum += mod;
			sum %= mod;
		}
	}
	for (int j = 2; j <= n; ++j) {
		if (a[j] <= a[1] / 2) continue;
		(sum += mod - 1) %= mod;
	}
	write (sum), putchar ('\n');
	return void ();
}

void inline solve_A () {
	write (p[n]), putchar ('\n');
}

void inline solve_B () {
	int sum = p[n];
	for (int num = 1; num <= min (n, m); ++num) {
		if (num % 2 == m % 2) continue; 
		int num2 = (m - num - 1) / 2;
		if (num + num2 >= n)  continue;
		int r = num + num2, l = r;
		while (a[r + 1] == a[r]) ++r;
		while (a[l - 1] == a[l]) --l;
		int S = 0;
		for (int j = 0; j <= min (l - 1, num); ++j) {
			if (l - 1 - j  > num2) continue;
			S += (C (l - 1, j) *1ll * C(r - l + 1, num - j) %mod);
			S %= mod;
		}
		int TIMS = (C (n, num) + mod - S) %mod;
		sum = (sum - TIMS + mod) % mod;
	}
	write (sum), putchar ('\n');
}

void inline Solve () {
	n = read(), m = read();
	for (int i = 1; i <= n; ++i) a[i] = read();
	sort (a + 1, a + n + 1);
	reverse (a + 1, a + n + 1);
	solve_B ();
	return void ();
	if (n <= 10) {
		force();
		return void ();
	}
	if (m == 2) solve_2();
	else if (ID == 18) solve_A();
	else if (ID == 0 || (ID >= 10 && ID <= 12) || (ID == 19) || (ID == 20)) solve_B();
	else {
		solve ();
	}
	return void ();
}

signed Floyd () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pre ();
	ID = read(), T = read();
	while (T--) Solve ();
	return 0;
}
