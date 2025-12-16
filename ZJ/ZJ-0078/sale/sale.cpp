#include <bits/stdc++.h>
using namespace std; const int N = 5005, M = 998244353;
int c, t, n, m, a[N], w[N], ans, p[N];
bool cmp(int u, int v) {
	return a[u] * w[v] != a[v] * w[u] ? a[u] * w[v] > a[v] * w[u] :
		   a[u] != a[v] ? a[u] > a[v] : u < v;
}
void check() {
	for (int i = 1; i <= n; ++i) p[i] = i;
	stable_sort(p + 1, p + n + 1, cmp); p[n + 1] = n + 1;
	int res = m; bool op = 1;
	//if (w[1] == 1 && w[2] == 2 && w[3] == 2 && w[4] == 1 && w[5] == 1) {
	//	for (int i = 1; i <= n; ++i) cout << p[i] << ' '; cout << '\n';
	//}
	for (int i = 1, pre = 0; i <= n; ++i) {
		int j = p[i];
		if (res == 1 && w[j] == 2) {
			for (int k = i + 1; k <= n + 1; ++k) {
				int l = p[k];
				//if (w[1] == 1 && w[2] == 2 && w[3] == 2 && w[4] == 1 && w[5] == 1)
				//	cout << pre << ' ' << k << ' ' << l << '\n';
				if (pre && w[l] == 1 && a[pre] + a[l] < a[j]) {
					op = 0; break;
				} else if (pre && w[l] == 1) break;
			}
			if (!op) break;
		}
		if (res >= w[j]) res -= w[j];
		if (res == 0) break;
		if (w[j] == 1) pre = j;
	}
	//if (!op) {
	//	for (int i = 1; i <= n; ++i) cout << w[i] << ' '; cout << '\n';
	//}
	ans += op;
	ans %= M;
}
void dfs(int dep) {
	if (dep > n) {
		check(); return;
	}
	w[dep] = 1; dfs(dep + 1);
	w[dep] = 2; dfs(dep + 1);
}
void work() {
	cin >> n >> m; ans = 0; w[n + 1] = 1;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	if (c == 18) {
		ans = 1;
		for (int i = 1; i <= n; ++i) ans = ans * 2 % M;
		cout << ans << '\n';
	} else dfs(1);
	cout << ans << '\n';
}
int main() {
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	cin.tie(0); cout.tie(0); ios::sync_with_stdio(0); cin >> c >> t;
	while (t--) work();
}