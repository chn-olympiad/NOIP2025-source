// Good problem!!
// dan shi wo zuo le yibainian ku qi le
#include <bits/stdc++.h>
using namespace std;

long long read() {
	long long x = 0, k = 1; char c = getchar();
	while (c != '-' && (c < '0' || c > '9')) c = getchar();
	if (c == '-') k = -1, c = getchar();
	while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return x * k;
}

const int N = 5007;
const long long mod = 998244353;

int n, m;
int a[N];
long long fac[N], ifac[N], pw[N];

long long ksm(long long x, long long y = mod - 2) {
	long long res = 1;
	for (; y; y >>= 1, (x *= x) %= mod)
		if (y & 1) (res *= x) %= mod;
	return res;
}

long long C(long long x, long long y) {
	if (x < y || y < 0) return 0;
	return fac[x] * ifac[y] % mod * ifac[x - y] % mod;
}

void solve() {
	n = read(), m = read();
	for (int i = 1; i <= n; i ++)
		a[i] = read();
	sort(a + 1, a + n + 1);
	fac[0] = pw[0] = 1;
	for (int i = 1; i <= n; i ++) fac[i] = fac[i - 1] * i % mod, pw[i] = pw[i - 1] * 2 % mod;
	ifac[n] = ksm(fac[n]);
	for (int i = n - 1; i >= 0; i --) ifac[i] = ifac[i + 1] * (i + 1) % mod;
	a[0] = 0; long long ans = 0;
	for (int y = 0; y <= n; y ++) {
		int lim = 1;
		for (int x = y; x <= n; x ++) {
			if (a[y] * 2 > a[x]) continue;
			while (lim <= x && (a[lim] * 2 <= a[x] || a[lim] < a[x] - a[y])) lim ++;
			int A = max(0, x - lim), B = n - x, c = max(0, y - 1);
			(ans += pw[c] * C(A + B, m - 1 - B) % mod) %= mod;
//			printf("(x, y, lim) = (%d, %d, %d) -> %lld\n", x, y, lim, pw[c] * C(A + B, m - 1 - B));
		}
	}
	int lim = 0;
	for (int i = 0; i <= n; i ++) {
		while (lim < n && a[lim + 1] < a[i] * 2) lim ++;
		int A = lim - i, B = n - lim, c = max(0, i - 1);
		(ans += pw[c] * C(A + B, m - B) % mod) %= mod;
//		printf("bian jie wei 1 (i, lim) = (%d, %d) -> %lld\n", i, lim, pw[c] * C(A + B, m - B));
	}
	lim = 1;
	for (int i = 1; i <= n; i ++) {
		while (lim <= i && a[lim] * 2 <= a[i]) lim ++;
		int A = i - lim, B = n - i, c = max(0, lim - 1);
		(ans += pw[c] * C(A + B, m - B) % mod) %= mod;
//		printf("bian jie wei 2 (i, lim) = (%d, %d) -> %lld\n", i, lim, pw[c] * C(A + B, m - B));
	}
	for (int x = 0; x <= m - 2; x ++) (ans += C(n, x - n)) %= mod;
	cout << ans << '\n';
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int t = 1, typ = read();
	t = read();
	while (t --)
		solve();
	return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574

32
*/

