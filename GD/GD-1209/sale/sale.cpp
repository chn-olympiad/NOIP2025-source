#include <iostream>
#include <algorithm>
using namespace std;
constexpr int maxn = 5e3 + 10, mod = 998244353;
int a[maxn];
bool cmp (int x, int y) { return x > y; }
int qpow (int a, int b) {
	int ans = 1;
	while (b) {
		if (b & 1) ans = 1ll * ans * a % mod;
		a = 1ll * a * a % mod, b >>= 1;
	} return ans;
}
int main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int cid, tid; cin >> cid >> tid;
	while (tid --) {
		int n, m; cin >> n >> m;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		sort(a + 1, a + n + 1, cmp);
		cout << qpow(2, n) << '\n';
	} return 0;
}
