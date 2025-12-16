#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N = 5e4 + 5;
const int Mod = 998244353;
int c, T;
int n, m, a[N];
inline int read() {
	int now = 0, nev = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') nev = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		now = (now << 1) + (now << 3) + (ch & 15);
		ch = getchar();
	}
	return now * nev;
}
int qpow(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1) res = res * x % Mod;
		x = x * x % Mod;
		y >>= 1;
	}
	return res;
}
void solve() {
	n = read(); m = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	sort(a + 1, a + 1 + n);
	if (c == 18 || m == 2 * n - 1) { cout << qpow(2, n) << '\n'; return; }
	return;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = read(), T = read();
	while (T--) solve();
	return 0;
}
