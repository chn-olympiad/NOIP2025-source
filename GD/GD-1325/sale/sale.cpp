#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int n, m, a[200010], tot, f[200010], ans;
bool workA;
struct tt {
	int a, w;
	friend bool operator < (tt a, tt b) {
		return a.a / a.w != b.a / b.w ? a.a / a.w > b.a / b.w : a.a > b.a;
	}
}b[200010];
int ksm(int x, int y) {
	int res = 1;
	while (y) {
		if (y % 2 == 1) res = res * x % mod;
		x = x * x % mod;
		y /= 2;
	}
	return res;
}
void solve() {
	scanf("%lld%lld", &n, &m);
	workA = 1;
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
		a[i] *= 2;
		if (a[i] != a[i - 1]) workA = 0;
	}
	if (workA) {
		printf("%lld\n", ksm(2, n));
		return ;
	}
	ans = 0;
	for (int i = 0; i < (1ll << n); i++) {
		for (int j = 1; j <= n; j++) {
			if (i & (1ll << (j - 1))) {
				b[j] = {a[j], 2};
			}else b[j] = {a[j], 1};
		}
		for (int j = 0; j <= m; j++) f[j] = 0;
		int maxx = 0;
		for (int j = 1; j <= n; j++) {
			for (int k = m; k >= b[j].w; k--) {
				f[k] = max(f[k], f[k - b[j].w] + b[j].a);
				maxx = max(maxx, f[k]);
			}
		}
		int mm = m, mmax = 0;
		sort(b + 1, b + 1 + n);
		for (int j = 1; j <= n; j++) {
			if (mm >= b[j].w) {
				mm -= b[j].w;
				mmax += b[j].a;
			}
		}
		ans += (mmax == maxx);
	}
	printf("%lld\n", ans);
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--) {
		solve();
	}
}
