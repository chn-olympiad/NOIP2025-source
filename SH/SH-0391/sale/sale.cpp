#include <iostream>
#include <algorithm>
using namespace std;
constexpr int MOD = 998244353;
int c, t, n, m, a[5005];
int w[5005], cdy[5005];
long long f[10005], ans;
bool cmp(const int& x, const int& y) {
	const int u = a[x] * 2 / w[x];
	const int v = a[y] * 2 / w[y];
	if (u == v) {
		if (a[x] == a[y])
			return x < y;
		else return a[x] > a[y];
	}
	else return u > v;
}
void dfs(int idx) {
	if (idx == n + 1) {
		sort(cdy + 1, cdy + n + 1, cmp);
		int r = m;
		long long sum = 0;
		for (int i = 1; i <= n; ++i) {
			const int cur = cdy[i];
			if (r < w[cur]) continue;
			r -= w[cur];
			sum += a[cur];
		}
		for (int i = 1; i <= m; ++i)
			f[i] = 0;
		for (int i = 1; i <= n; ++i)
			for (int j = m; j >= 1; --j)
				if (j >= w[i])
					f[j] = max(f[j], f[j - w[i]] + a[i]);
		ans += (sum == f[m]);
		return;
	}
	w[idx] = 1;
	dfs(idx + 1);
	w[idx] = 2;
	dfs(idx + 1);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		for (int i = 1; i <= n; ++i)
			cdy[i] = i;
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}
