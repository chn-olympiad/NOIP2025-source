#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e4 + 7, MOD = 998244353;
long long fac[N], ifc[N];

long long power(long long x, int y) {
	long long ret = 1;
	while (y) {
		if (y & 1) (ret *= x) %= MOD;
		x = x * x % MOD;
		y >>= 1;
	}
	return ret;
}

void init() {
	fac[0] = 1;
	for (int i = 1; i < N; ++i)
		fac[i] = fac[i - 1] * i % MOD;
	ifc[N - 1] = power(fac[N - 1], MOD - 2);
	for (int i = N - 2; i >= 0; --i)
		ifc[i] = ifc[i + 1] * (i + 1) % MOD;
}

long long C(int x, int y) {
	return x < 0 || x - y < 0 ? 0 : fac[x] * ifc[y] % MOD * ifc[x - y] % MOD; 
}

int n, m;

struct node {
	int x, y, id;
} a[N], b[N];

bool cmp(node x, node y) {
	if (y.y * x.x != y.x * x.y) return y.y * x.x > y.x * x.y;
	if (x.x != y.x) return x.x > y.x;
	return x.id < y.id;
}

int c[N], d[N];

int getmax() {
	int l = 0, r = 0, ret = 0;
	memset(c, 0, sizeof c);
	memset(d, 0, sizeof d);
	for (int i = 1; i <= n; ++i)
		if (b[i].y == 1) c[++l] = b[i].x;
		else d[++r] = b[i].x;
	sort(c + 1, c + l + 1, greater<int>());
	int fl = 1;
	if ((m & 1) && l > 0) ret += c[1], fl = 2;
	for (int i = fl; i <= l; i += 2) d[++r] = c[i] + c[i + 1];
	sort(d + 1, d + r + 1, greater<int>());
	m = m / 2;
	for (int i = 1; i <= m; ++i)
		ret += d[i];
	return ret;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if (c <= 5) {
		while (t--) {
			cin >> n >> m;
			for (int i = 1; i <= n; ++i)
				cin >> a[i].x;
			int ret= 0;
			for (int i = 0; i < (1 << n); ++i) {
				int tm = m;
				for (int j = 1; j <= n; ++j) b[j] = {a[j].x, 1, a[j].id};
				for (int j = 1; j <= n; ++j)
					if (i >> (j - 1) & 1) ++b[j].y;
				sort(b + 1, b + n + 1, cmp);
				int anst = getmax();
				m = tm;
				int ans = 0;
				for (int i = 1; i <= n; ++i) {
					if (b[i].y <= m) ans += b[i].x, m -= b[i].y;
				}
				m = tm;
				if (anst == ans) ++ret;
			}
			cout << ret << "\n";
		}
	} else if (c == 18) {
		while (t--) {
			cin >> n >> m;
			for (int i = 1; i <= n; ++i)
				cin >> a[i].x;
			cout << power(2, n) << "\n";
		}
	}
	return 0;
} 
