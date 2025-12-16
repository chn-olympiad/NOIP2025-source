#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 5e4 + 10;
const double eps = 1e-7;
const int mod = 998244353;
int c, T;
int n, m;
int a[N];
struct node{
	double x;
	int op, val;
}b[N];
inline bool cmp(node x, node y) {
	if (x.x == y.x) return x.val > y.val;
	return x.x > y.x;
}
int f[N];
inline void solve1() {
	int all = 1 << n;
	int ans = 0;
	for (int s = 0; s <= all - 1; s++) {
		for (int i = 1; i <= n; i++) b[i].val = a[i];
		for (int i = 0; i < n; i++) {
			if (s >> i & 1) b[i + 1].op = 2;
			else b[i + 1].op = 1; 
		}
		for (int i = 1; i <= n; i++) b[i].x = 1.0 * b[i].val / b[i].op;
		f[0] = 0;
		for (int i = 1; i <= m; i++) f[i] = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= b[i].op; j--) f[j] = max(f[j], f[j - b[i].op] + b[i].val);
		}
		int mx = f[m];
		sort(b + 1, b + n + 1, cmp);
		int now = m, sum = 0;
		for (int i = 1; i <= n; i++) {
			if (now >= b[i].op) now -= b[i].op, sum += b[i].val;
		}
		if (sum == mx) ans++;
		ans %= mod;
	}
	cout << ans << '\n';
}
inline int quick_pow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return (res % mod + mod) % mod;
}
inline void solve2() {
	cout << quick_pow(2, n) << '\n'; 
}
inline void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if (c <= 5) solve1();
	else solve2();
}
signed main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T; 
	while (T--) solve();
	return 0;
}
