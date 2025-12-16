#include <bits/stdc++.h>
const int maxn = 5005;
const long long mod = 998244353;
int a[maxn];
long long dp[maxn * 2];
struct cd {
	long long yuan, now, id;
	double xjb;
} c[maxn], z[maxn];
bool cmp(cd x, cd y) {
	if (x.xjb == y.xjb) {
		if (x.yuan == y.yuan) {
			return x.id < y.id;
		} else 
			return x.yuan > y.yuan;
	} else
		return x.xjb > y.xjb;
}
long long ksm(int x, int k) {
	long long res = 1;
	while (k) {
		if (k & 1)
			res = res * x % mod;
		x = x * x % mod;
		k >>= 1;
	}
	return res;
}
void solve2() {
	int n, m;
	scanf("%d%d", &n, &m);
	bool tf = true;
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		c[i].yuan = a[i];
		c[i].now = 1; 
		c[i].xjb = a[i];
		c[i].id = i;
		if (i > 1) {
			if (a[i] != a[i - 1])
				tf = false;
		}
	}
	if (tf) {
		printf("%lld\n", ksm(2, n) % mod);
		return ;
	} else {
		long long cnt = ksm(2, n);
		int tot = m;
		long long val = 0;
		for (int state = 0; state < (1 << n); state++) { //Ã¶¾ÙË­w = 2 
			memset(dp, 0, sizeof(dp));
			tot = m;
			val = 0;
			for (int i = 1; i <= n; i++) {
				if (state & (1 << (i - 1))) {
					c[i].now = 2;
					c[i].xjb = (double) c[i].yuan / c[i].now;
				}
				z[i].id = c[i].id;
				z[i].yuan = c[i].yuan;
				z[i].now = c[i].now;
				z[i].xjb = c[i].xjb;
			}
			std::sort(z + 1, z + n + 1, cmp);
			for (int i = 1; i <= n; i++) {
				if (tot >= z[i].now) {
					tot -= z[i].now;
					val += z[i].yuan;
				}
			}
			for (int i = 1; i <= n; i++) {
				for (int j = m; j >= z[i].now; j--) {
					dp[j] = std::max(dp[j], dp[j - z[i].now] + z[i].yuan);
				}
			}
			if (dp[m] > val)
				cnt--;
			for (int i = 1; i <= n; i++) {
				if (state & (1 << (i - 1))) {
					c[i].now = 1; 
					c[i].xjb = a[i];
				}
			}
		}
		printf("%lld\n", cnt % mod);
	}
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		solve2();
	}
}
