#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstdlib>
using namespace std;
#define ll long long
#define mod 998244353
int C, T, n, id[5005];
ll m, a[5005], b[5005], f[1000005], ans;
bool cmp(int aa, int bb) {
	if (a[aa] * b[bb] != a[bb] * b[aa]) return a[aa] * b[bb] > a[bb] * b[aa];
	return a[aa] > a[bb];
}
void dfs(int x) {
	if (x == n + 1) {
		for (int i = 1; i <= n; i++) id[i] = i;
		sort(id + 1, id + n + 1, cmp);
		ll remain = m;
		ll res = 0;
		for (int i = 1; i <= n; i++) {
			if (remain < b[id[i]]) continue;
			remain -= b[id[i]];
			res += a[id[i]];
		}
		for (int j = 0; j <= m; j++) f[j] = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= b[i]; j--) {
				f[j] = max(f[j], f[j - b[i]] + a[i]);
			}
		}
		if (res == f[m]) ans = (ans + 1) % mod;
		return;
	}
	b[x] = 1;
	dfs(x + 1);
	b[x] = 2;
	dfs(x + 1);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL), cout.tie(NULL);
	cin >> C >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		sort(a + 1, a + n + 1);
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
