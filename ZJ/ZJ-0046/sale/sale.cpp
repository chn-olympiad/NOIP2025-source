#include <bits/stdc++.h>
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
int fac[N], ifac[N], pw[N], sp[N];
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
	sp[0] = 1;
	for (int i = 1; i <= len; ++i) {
		reduce(pw[i] = pw[i - 1] << 1);
		reduce(sp[i] = sp[i - 1] + pw[i]);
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

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	if (m == 1) {
		cout << pw[n] << '\n';
		return ;
	}
	m -= 2;
	sort(a + 1, a + n + 1);
	reverse(a + 1, a + n + 1);
	a[n + 1] = 0;
	int res = 0;
	for (int i = 1; i <= n; ++i) {
		for (int j = 1, k = i + 1; j < i; ++j) {
			if (a[j] >= a[i] * 2) {
				continue;
			}
			int c1 = j - 1, c0 = i - j - 1;
			int val = calc(c1, c0), cnt = 0;
			while (k <= n && a[k] + a[i] >= a[j]) {
				++k;
			}
			if (k <= n) {
				res = (res + 1ll * val * sp[n - k]) % P;
			}
			if (a[i] < a[j]) {
				reduce(res += val);
			}
		}
	}
	reduce(res = pw[n] - res + P);
	cout << res << '\n';
}

int main() {
	assert(freopen("sale.in", "r", stdin));
	assert(freopen("sale.out", "w", stdout));

	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);

	int c, T;
	cin >> c >> T;
	init(5000);
	while (T--) {
		solve();
	}

	return 0;
}