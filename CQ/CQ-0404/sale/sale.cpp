#include <bits/stdc++.h>
#define int long long int
using namespace std;

const int MAXN = 5e3 + 5, mod = 998244353;
int n, m;
int ls[MAXN], w[MAXN], dp[MAXN], ans;
struct Node {
	int t, x, id, w;
}a[MAXN];

bool cmp(Node x, Node y) {
	if (x.t == y.t) {
		if (x.x == y.x) return x.id < y.id;
		return x.x > y.x;
	}
	return x.t > y.t;
}

void dfs(int x) {
	if (x > n) {
		for (int i = 0; i <= m; i++) dp[i] = 0;
		for (int i = 1; i <= n; i++) {
			a[i].x = ls[i];
			a[i].w = w[i];
			a[i].t = ls[i] / w[i];
			a[i].id = i;
			for (int j = m; j >= w[i]; j--) {
				dp[j] = max(dp[j], dp[j - w[i]] + a[i].x);
			}
		}
		sort(a + 1, a + 1 + n, cmp);
		int sum = 0;
		int temp = m;
		for (int i = 1; i <= n; i++) {
			if (temp >= a[i].w) {
				temp -= a[i].w;
				sum += a[i].x;
			}
		}
		int t = 0;
		for (int j = m; j >= 0; j--) {
			if (dp[j] != 0) {
				t = max(dp[j], t);
			}
		}
		if (t == sum) ans ++, ans %= mod;
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}


int KSM(int a, int b) {
	int sum = 1;
	while (b) {
		if (b & 1) sum *= a, sum %= mod;
		a *= a, a %= mod;
		b >>= 1;
	}
	return sum;
}

void solve() {
	cin >> n >> m;
	ans = 0;
	int f = 0;
	for (int i = 1; i <= n; i++) {
		cin >> ls[i];
		if (i > 1 && ls[i] != ls[i - 1]) {
			f = 1;
		}
	}
	if (!f) {
		cout << KSM(2, n) << '\n';
		return;
	}
	dfs(1);
	cout << ans << '\n';
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	int c, T; cin >> c >> T; while (T--) solve();
	return 0;
}
/*
0 1
10 7
306886133 33439733 268810986 299063853 388882702 265624120 304829202 265624120 268810986 323877324
*/
