#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 1e4 + 10, P = 998244353;

int n, m, c_, a[N], fac[N], inv[N], ans, p[N];

struct node {
	int x, y, id;
} b[N];

int fpm(int a, int n)
{
	int res = 1;
	while (n) {
		if (n & 1) res = res * a % P;
		a = a * a % P;
		n /= 2;
	}
	return res;
}

int binom(int n, int m)
{
	if (n < m) return 0;
	return fac[n] * inv[m] % P * inv[n - m] % P;
}

void dfs(int t)
{
	if (t > n) {
		for (int i = 1; i <= n; i++) b[i] = { p[i], a[i], i };
		sort (b + 1, b + n + 1, [&](node x, node y) {
			double a = 1.0 * x.y / x.x, b = 1.0 * y.y / y.x;
			if (a != b) return a > b;
			if (x.y != y.y) return x.y > y.y;
			return x.id < y.id;
		});
		int x = m;
		int sum = 0;
		for (int i = 1; i <= n; i++) {
			if (x >= b[i].x) {
				x -= b[i].x;
				sum += b[i].y;
			}
		}
		bool ok = 1;
		for (int S = 0; S < 1 << n; S++) {
			int SS = 0;
			int xx = m;
			for (int i = 1; i <= n; i++) {
				if ((S >> (i - 1) & 1) && xx >= b[i].x) {
					xx -= b[i].x;
					SS += b[i].y;
				}
			}
			if (SS > sum) ok = 0;
		}
		ans += ok;
		return;
	}
	p[t] = 1; dfs(t + 1);
	p[t] = 2; dfs(t + 1);
}

int baoli()
{
	ans = 0;
	dfs(1);
	return ans;
}

void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if (c_ == 18) {
		cout << fpm(2, n) << "\n";
		return;
	}
	if (n <= 10) {
		cout << baoli() << "\n";
		return; 
	}
	sort (a + 1, a + n + 1);
	int ans = 0;
	for (int A = 1, A2 = 0; A <= n; A++) {
		while (A2 <= n && a[A2 + 1] * 2 < a[A]) A2++;
		for (int B = A2 + 1, B2 = A2 + 1; B < A; B++) {
			while (B2 <= n && a[B2 + 1] < a[B] * 2) B2++;
			for (int C = 1; a[B] + a[C] < a[A]; C++) {
				int p = upper_bound(a + 1, a + n + 1, 2 * a[C]) - a - 1;
				if (p < A2) break;
				for (int x = 0; x <= n - B2 + 1; x++) {
					int res = fpm(2, C - 1) * binom(n - B2 + 1, x) % P * binom(B2 - 1 - B, m - 2 - (n - B2 + 1) - x) % P;
					ans = (ans + res) % P;
				}
			}
		}
	}
	cout << (fpm(2, n) - ans + P) % P << "\n";
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	fac[0] = 1;
	for (int i = 1; i <= 5000; i++) fac[i] = fac[i - 1] * i % P;
	inv[5000] = fpm(fac[5000], P - 2);
	for (int i = 4999; i >= 0; i--) inv[i] = inv[i + 1] * (i + 1) % P;
	int c_, _; cin >> c_ >> _;
	while (_--) solve();
	return 0;
}

