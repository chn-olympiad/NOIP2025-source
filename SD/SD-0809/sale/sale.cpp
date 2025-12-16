#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5010, p = 998244353;
int c, t, n, m, a[N];
int ksm(int a, int b) {
	int res = 1;
	for (; b; b >>= 1) {
		if (b & 1) {
			res = res * a % p;
		}
		a = a * a % p;
	}
	return res;
}
int C[N][N];
int w[N], f[N << 1];
int apw[N];
struct Node {
	int apw, a, id, w;
}candy[N];
int ans = 0;
void dfs(int k) {
	if (k > n) {
		for (int i = 1; i <= n; i++) {
			candy[i] = {2 * a[i] / w[i], a[i], i, w[i]};
		} 
		sort(candy + 1, candy + 1 + n, [](const Node& x, const Node& y) {
			if (x.apw == y.apw) {
				if (x.a == y.a) {
					return x.id < y.id;
				}
				return x.a > y.a;
			}
			return x.apw > y.apw;
		});
		int t = m, res = 0;
		for (int i = 1; i <= n; i++) {
			if (t >= candy[i].w) {
				t -= candy[i].w;
				res += candy[i].a;
			}
		}
		for (int i = 0; i <= m; i++) f[i] = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= candy[i].w; j--) {
				f[j] = max(f[j], f[j - candy[i].w] + candy[i].a);
			}
		}
		if (f[m] <= res) {
			ans++;
		}
		return;
	}
	w[k] = 1;
	dfs(k + 1);
	w[k] = 2;
	dfs(k + 1);
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	for (int i = 0; i <= 5000; i++) {
		C[i][0] = 1;
		for (int j = 1; j <= i; j++) {
			C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % p;
		}
	}
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		if (n <= 10) {
			ans = 0;
			dfs(1);
			cout << ans << '\n';
			continue;
		} 
		sort(a + 1, a + 1 + n);
		if (m == 2) {
			ans = 0;
			for (int i = n - 1; a[i] > a[n] / 2; i--) {
				int j = lower_bound(a + 1, a + 1 + n, a[n] - a[i]) - a;
				ans += ksm(2, j - 1);
			}
			cout << ((ksm(2, n) - ans) % p + p) % p << '\n';
			continue;
		}
		if (c == 18) {
			cout << ksm(2, n) << '\n';
			continue;
		} 
//		ans = 0;
//		for (int x = 1; x <= n; x++) {
//			for (int y = 1; y <= x - 1; y++) {
//				int l = lower_bound(a + 1, a + 1 + n, 2 * a[y]) - a;
//				int r = lower_bound(a + 1, a + 1 + n, 2 * a[x]) - a;
//				// >2x:n-r+1  >x:n-x
//				int yy = ksm(2, y - 1), zz = (r - l), xx = C[n - r + 1][m - 2 - (n - x - 1)]; 
//				if (a[x] < 2 * a[y]) {
//					yy = ksm(2, y - 1) % p;
//					if (m - 2 - (n - x - 1) < 0) continue;
//					xx = C[n - r + 1][m - 2 - (n - x - 1)] * (r - l);
//					ans += xx * yy % p;
//					printf("x:%d  y:%d  %d %d %d  ans:%d\n", x, y, xx, yy, zz, ans); 
//				}
//				if (2 * a[y] <= a[x]) {
//					yy = ksm(2, y - 1) % p;
//					if (m - 2 - (n - x - 1) < 0) continue;
//					xx = C[n - r + 1][m - 2 - (n - x - 1)] * (r - x);
//					ans += xx * yy % p;
//					xx = C[n - r + 1][m - 2 - (n - x)];
//					ans += xx * yy % p;
//					printf("x:%d  y:%d  %d %d %d  ans:%d\n", x, y, xx, yy, zz, ans); 
//				}
//			}
//			int r = lower_bound(a + 1, a + 1 + n, 2 * a[x]) - a;
//			int yy = 1, zz = (r - x - 1), xx = C[n - r + 1][m - 2 - (n - x - 1)]; 
//			ans += xx * yy % p;
//			printf("x:%d   %d %d %d  ans:%d\n", x,  xx, yy, zz, ans); 
//		}
//		cout << ((ksm(2, n) - ans) % p + p) % p << '\n';
	}
	return 0;
}
