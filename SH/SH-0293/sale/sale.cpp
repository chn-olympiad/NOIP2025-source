#include<bits/stdc++.h>
using namespace std;

#define int long long

struct Candy { int a, w, id; };
const int MAX_N = 5010;
const int mod = 998244353;

int n, m, a[MAX_N];
int w[MAX_N], f[MAX_N << 1];
Candy c[MAX_N];

bool cmp(const Candy& x, const Candy& y) {
	if (x.a * y.w != y.a * x.w) return x.a * y.w > y.a * x.w;
	else if (x.a != y.a) return x.a > y.a;
	return x.id < y.id;
}

int power(int a, int b) {
	int c = 1;
	for (; b; b >>= 1) {
		if (b & 1) c = c * a % mod;
		a = a * a % mod;
	}
	return c;
}

bool check() {
	for (int i = 1; i <= 2 * n; i++) {
		f[i] = 0;
		if (i <= n) c[i] = {a[i], w[i], i};
	} 
	sort(c + 1, c + n + 1, cmp);
	int tm = m, res = 0;
	for (int i = 1; i <= n; i++) {
		if (tm >= c[i].w) tm -= c[i].w, res += c[i].a;
		for (int j = m; j >= c[i].w; j--) f[j] = max(f[j], f[j - c[i].w] + c[i].a);
	}
	return f[m] == res;
}

bool checkA() {
	for (int i = 1; i <= n; i++)
		if (a[i] != a[1]) return false;
	return true;
}

bool checkB() {
	for (int i = 1; i <= n; i++)
		if (a[i] <= 500000000) return false;
	return true;
}

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if (m == 2) {
		int ans = power(2, n);
		sort(a + 1, a + n + 1);
		for (int i = 1; i < n; i++)
			if (a[i] * 2 > a[n]) {
				int t = lower_bound(a + 1, a + n + 1, a[n] - a[i]) - a - 1;
				ans = (ans + mod - power(2, t)) % mod;
			}
		cout << ans << "\n";
	}
	else if (n <= 10) {
		int ans = 0;
		for (int i = 0; i < (1 << n); i++) {
			for (int j = 0; j < n; j++)
				w[j + 1] = ((i >> j) & 1) + 1;
			if (check()) ans++;
		}
		cout << ans << "\n";
	}
	else if (m == 2 * n - 2) {
		int ans = power(2, n);
		sort(a + 1, a + n + 1);
		
		for (int i = 1; i <= n; i++) w[i] = 2;	
		for (int i = 1; i <= n; i++) c[i] = {a[i], w[i], i};
		sort(c + 1, c + n + 1, cmp);
		int tm = m, res1 = 0;
		for (int i = 1; i <= n && tm; i++)
			if (tm >= c[i].w) tm -= c[i].w, res1 += c[i].a;
		
		w[1] = 1;
		for (int i = 1; i <= n; i++) c[i] = {a[i], w[i], i};
		sort(c + 1, c + n + 1, cmp);
		tm = m; int res2 = 0;
		for (int i = 1; i <= n && tm; i++)
			if (tm >= c[i].w) tm -= c[i].w, res2 += c[i].a;
		
		if (res1 != res2) ans--;
		cout << ans << "\n";
	}
	else cout << power(2, n) << "\n";
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C, t; cin >> C >> t;
	while (t--) solve();
	return 0;
}
