// 28pts
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;

struct Node1 {
	int v, w;
	double c;
};

bool cmp_Node1(Node1 x, Node1 y) {
	if (x.c == y.c) return x.v > y.v;
	return x.c > y.c;
}

int fac[5005], ifac[5005];

int ksm(int a, int b) {
	int ret = 1;
	while (b) {
		if (b & 1) (ret *= a) %= mod;
		(a *= a) %= mod;
		b >>= 1;
	}
	return ret;
}

int C(int n, int m) {
	if (n < m) return 0;
	if (m == 0) return 1;
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

// F1 - 1~5 20pts
void f1(int n, int m, vector<double> a) {
	int msk = (1 << n);
	int ans = 0;
	vector<Node1> tmp(n + 1);
	vector<vector<int> > dp(n + 1);
	for (int i = 0; i < msk; i++) {
//		printf("I = %lld\n", i);
		int gans = 0;
		tmp.assign(n + 1, (Node1){0, 0, 0.0});
		for (int j = 0; j < n; j++) {
			tmp[j + 1].v = a[j + 1];
			if ((i >> j) & 1) tmp[j + 1].w = 2.0;
			else tmp[j + 1].w = 1.0;
			tmp[j + 1].c = (double)tmp[j + 1].v / (double)tmp[j + 1].w;
		}
		sort(tmp.begin() + 1, tmp.end(), cmp_Node1);
//		printf("Greedy Array :\n");
//		for (int j = 1; j <= n; j++) printf("{%lldV %lldW %lfC}, ", tmp[j].v, tmp[j].w, tmp[j].c);
//		printf("\n");
		int tmpm = m;
		for (int j = 1; j <= n; j++) {
			if (tmpm >= tmp[j].w) {
				tmpm -= tmp[j].w;
				gans += tmp[j].v;
			}
		} 
		dp.assign(n + 1, vector<int>(m + 1, 0));
		for (int j = 1; j <= n; j++) {
			for (int k = 0; k <= m; k++) {
				dp[j][k] = dp[j - 1][k];
				if (k >= tmp[j].w) dp[j][k] = max(dp[j][k], dp[j - 1][k - tmp[j].w] + tmp[j].v);
			}
		}
//		printf("M = %lld\n", m);
//		for (int j = 1; j <= n; j++) {
//			printf("DP%lld : ", j);
//			for (int k = 0; k <= m; k++) printf("%lld ", dp[j][k]);
//			printf("\n");
//		}
		int dpans = 0;
		for (int j = 0; j <= m; j++) dpans = max(dpans, dp[n][j]);
//		printf("LOG - %lld Greedy : %lld ; DP : %lld\n", i, gans, dpans);
		if (gans == dpans) ans++;
		if (ans >= mod) ans %= mod;
	}
	printf("%lld\n", ans % mod);
}
// 0 pts
void f10(int n, int m, vector<int> a) {
	if (m == 1 || m == 2 * n - 1) return printf("%lld\n", ksm(2, n)), void();
	sort(a.begin() + 1, a.end());
	vector<int> vis(n + 1);
	for (int i = 2; i <= n; i++) {
		if (a[i - 1] == a[i]) vis[i] = vis[i - 1] + 1;
	}
	int ans = 0;
	for (int i = 0; i <= n; i++) {
		int tmp = 0;
		if (i == 0 || i == n) {
//			ans++;
			tmp = 1;
		}
		else if (m % 2 == i % 2) {
//			ans += C(n, i);
			tmp = C(n, i);
		}
		else if (m >= i) {
			int r = i + (m - i) / 2;
			r += vis[n - r + 1];
//			ans += C(r, i);
			if (r <= n) tmp = C(r, i);
			if (r > n) tmp = C(n, i);
		}
		else {
//			ans += C(n, i);
			tmp = C(n, i);
		}
		ans += tmp;
		if (ans >= mod) ans %= mod;
//		printf("%lld \t %lld \t %lld\n", i, tmp, ans);
	}
	printf("%lld\n", ans);
}

void solve(int c) {
	int n, m;
	cin >> n >> m;
	vector<double> a(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	if (1 <= c && c <= 5) f1(n, m, a);
	if (c == 16 || c == 18) return printf("%lld\n", ksm(2, n));
	vector<int> aa(n + 1);
	for (int i = 1; i <= n; i++) aa[i] = (int)a[i];
	if ((10 <= c && c <= 12) || c == 19 || c == 20) f10(n, m, aa);
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = 0, t = 1;
	cin >> c >> t;
	fac[0] = 1;
	for (int i = 1; i <= 5000; i++) fac[i] = fac[i - 1] * i % mod;
	ifac[5000] = ksm(fac[5000], mod - 2);
	for (int i = 5000; i; i--) ifac[i - 1] = ifac[i] * i % mod;
	while (t--) solve(c);
	return 0;
}

