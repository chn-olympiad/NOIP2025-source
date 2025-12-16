#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5005;
const int mod = 998244353;

int c, T, n, m;
int C[N][N];

struct node {
	int id, v;
}a[N];

bool cmp(node a, node b) {
	return a.v > b.v;
}

int qpow(int x, int k) {
	int res = 1;
	while (k) {
		if (k & 1) res = res * x % mod;
		x = x * x % mod;
		k >>= 1;
	}
	return res;
}

void work1() {
	cout << qpow(2, n) << '\n';
	return;
}

void work2() {
	int ans = qpow(2, n);
//	cout << a[n - 1].v << ' ' << a[n].v << '\n';
	if (a[n - 1].v > a[n].v && (a[n - 1].v < a[n].v * 2 || a[n - 1].v == a[n].v * 2 && a[n - 1].id < a[n].id))
		ans--;
	cout << ans << '\n';
}

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i)
		cin >> a[i].v, a[i].id = i;
	sort(a + 1, a + 1 + n, cmp);
	
	a[n + 1].v = 0;
	if (m == 2 * n - 1) {
		work1();
		return;
	}
	if (m == 2 * n - 2) {
		work2();
		return;
	}
//	if (m == 2) {
//		work3();
//		return;
//	}
//	for (int i = 1; i <= n; ++i)
//		cout << a[i] << ' ';
//	cout << '\n';
	int ans = 0;
	for (int i = 1; i <= n; ++i) {
		int id = 0;
		while (a[id + 1].v >= a[i].v * 2)
			id++;
		for (int j = 0; j <= id; ++j) {
			if (j * 2 + id - j > m - 2) break;
			if (j * 2 + id - j + (i - id) < m - 2) continue;
			int l = i + 1;
			int t = (i - id - 1) - (m - 2 - j * 2 - (id - j)) - 1;
			if (t < 0) continue;
			for (int k = id + 1; k < i; ++k) {
				if (t > i - k - 1) break;
				while (l <= n && a[i].v + a[l].v >= a[k].v) l++;
				if (a[l].v + a[i].v >= a[k].v) continue;
				int s = C[id][j] * C[i - k - 1][t] % mod * qpow(2, n - l + 1) % mod;
//				cout << j << ' ' << id << ' ' << k << ' ' << i << ' ' << l << ' ' << t << ' ' << s << '\n';
				ans = (ans + s) % mod;
			}
		}
//		for (int j = (m & 1); j <= m && j < i; j += 2) {
//			
//		}
//		cout << i << ' ' << ans << '\n';
	}
	cout << (qpow(2, n) - ans + mod) % mod << '\n';
}

void pre() {
	C[0][0] = 1;
	for (int i = 1; i <= 5000; ++i) {
		C[i][0] = 1;
		for (int j = 1; j <= i; ++j)
			C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
	}
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	pre();
	cin >> c >> T;
	while (T--) solve();
	
	return 0;
}
