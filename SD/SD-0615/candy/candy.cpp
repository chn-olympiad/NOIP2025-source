#include <bits/stdc++.h>
#define int long long
using namespace std;

#define rep(i, a, b) for (int i(a); i <= (b); ++i)
#define repr(i, a, b) for (int i(a); i < (b); ++i)
#define per(i, a, b) for (int i(a); i >= (b); --i)
#define perr(i, a, b) for (int i(a); i > (b); --i)

inline void ckmx(int &a, int b) { a < b && (a = b); }
inline void ckmn(int &a, int b) { a > b && (a = b); }

const int N = 100005;

int n, m, x, y, a[N];

inline void rd(int &a, int c = 0) {
	while (!isdigit(c = getchar()));
	for (a = 0; isdigit(c); c = getchar()) a = (a << 3) + (a << 1) + (c ^ 48);
}
void wrt(int x) {
	if (x > 9) wrt(x / 10);
	putchar(x % 10 ^ 48);
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	rd(n), rd(m);
	int mn = 2e9;
	rep(i, 1, n) {
		rd(x), rd(y);
		a[i] = x;
		ckmn(mn, x + y);
	}
	sort(a + 1, a + n + 1);
	int sm = 0, ans = m / mn * 2;
	rep(i, 1, n) {
		sm += a[i];
		if (m >= sm) ckmx(ans, i + (m - sm) / mn * 2);
	}
	wrt(ans);
	return 0;
}


