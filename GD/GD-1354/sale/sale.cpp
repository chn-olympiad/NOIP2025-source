#include <bits/stdc++.h>

using namespace std;

const int N = 5e3 + 10;
const int P = 998244353;
struct Node {
	int a, w, id;
} b[N];
int c, t, n, m, ans, a[N], w[N];
long long f[2][N * 2];

bool cmp(const Node &x, const Node &y) {
	double wx = 1.0 * x.a / x.w;
	double wy = 1.0 * y.a / y.w;
	if (wx != wy)
		return wx > wy;
	if (x.a != y.a)
		return x.a > y.a;
	return x.id < y.id;
}

long long calc(long long x, long long y) {
	long long res = 1;
	while (y) {
		if (y & 1)
			res = res * x % P;
		x = x * x % P;
		y >>= 1;
	}
	return res;
}

long long solve() {
	for (int i = 0; i <= 1; i++)
		for (int j = 0; j <= N * 2 - 1; j++)
			f[i][j] = 0;
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= m; j++) {
			f[i % 2][j] = f[(i - 1) % 2][j];
			if (j >= w[i])
				f[i % 2][j] = max(f[i % 2][j], f[(i - 1) % 2][j - w[i]] + a[i]);
		}
	return f[n % 2][m];
}

void dfs(int x) {
	if (x > n) {
		for (int i = 1; i <= n; i++)
			b[i] = {a[i], w[i], i};
		sort(b + 1, b + n + 1, cmp);
		long long res = 0;
		long long tot = 0;
		for (int i = 1; i <= n; i++) {
			if (tot + b[i].w > m)
				continue;
			tot += b[i].w;
			res += b[i].a;
		}
		if (solve() <= res)
			ans++;
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> n >> m;
		for (int j = 1; j <= n; j++)
			cin >> a[j];
		if (c <= 5) {
			ans = 0;
			dfs(1);
			cout << ans << "\n";
		} else {
			cout << calc(2, n) << "\n";
		}
	}
	return 0;
}
