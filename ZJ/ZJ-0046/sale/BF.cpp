#include <bits/stdc++.h>
#define int ll
#define INF 0x3f3f3f3f
#define INF_LL 0x3f3f3f3f3f3f3f3f
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int N = 5000 + 5, P = 998244353;

void reduce(int &x) {
	if (x >= P) {
		x -= P;
	}
}

int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) {
			res = 1ll * res * a % P;
		}
		a = 1ll * a * a % P;
		b >>= 1;
	}
	return res;
}
int fac[N], ifac[N], pw[N];
void init(int len) {
	fac[0] = 1;
	for (int i = 0; i < len; ++i) {
		fac[i + 1] = 1ll * fac[i] * (i + 1) % P;
	}
	ifac[len] = qpow(fac[len], P - 2);
	for (int i = len; i > 0; --i) {
		ifac[i - 1] = 1ll * ifac[i] * i % P;
	}
	pw[0] = 1;
	for (int i = 1; i <= len; ++i) {
		reduce(pw[i] = pw[i - 1] << 1);
	}
}
int C(int n, int m) {
	return (n < m || m < 0 ? 0 : 1ll * fac[n] * ifac[m] % P * ifac[n - m] % P);
}

int n, m;
int calc(int c1, int c0) {
	return C(c1 + c0, m - c1);
}

int a[N];

int b[N], c[N], m1, m2;

bool check() {
	if (!m1 || !m2) {
		return 1;
	}
	// for (int i = 1; i <= m1; ++i) {
	// 	cout << b[i] << ' ';
	// }
	// cout << '\n';
	// for (int i = 1; i <= m2; ++i) {
	// 	cout << c[i] << ' ';
	// }
	// cout << '\n';
	int lst = 0;
	int t = m, i = 1, j = 1;
	c[m2 + 1] = 0;
	for (; i <= m1 && j <= m2 && t >= 2;) {
		if (j > m2 || (i <= m1 && b[i] >= c[j] * 2)) {
			t -= 2;
			++i;
		}
		else {
			--t;
			++j;
		}
	}
	if (!t) {
		return 1;
	}
	if (i <= m1 && b[i] > c[j - 1] + c[j]) {
		return 0;
	}
	return 1;
}

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1);
	reverse(a + 1, a + n + 1);
	int res = 0;
	for (int i = 0; i < (1 << n); ++i) {
		m1 = m2 = 0;
		for (int j = 1; j <= n; ++j) {
			if (i & (1 << (j - 1))) {
				b[++m1] = a[j];
			}
			else {
				c[++m2] = a[j];
			}
		}
		if (check()) {
			// cout << i << '\n';
			++res;
		}
	}
	cout << res << '\n';
}

signed main() {
	assert(freopen("sale.in", "r", stdin));
	assert(freopen("sale.out", "w", stdout));

	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);

	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}

	return 0;
}