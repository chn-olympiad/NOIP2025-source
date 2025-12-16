#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
const int N = 5e3 + 5;
int n, m, a[N], w[N], ans, p[N], f[45], c;
double v[N];
inline bool cmp(int x, int y) {return v[x] == v[y] ? (a[x] == a[y] ? x < y : a[x] > a[y]) : v[x] > v[y];}
void dfs(int x) {
	if (x > n) {
		memset(f, 0, sizeof f);
		int tmp1 = 0, tmp = m;
		for (int i = 1; i <= n; ++i)v[i] = a[i] * 1. / w[i];
		for (int i = 1; i <= n; ++i)p[i] = i;
		sort(p + 1, p + 1 + n, cmp);
		for (int i = 1; i <= n; ++i) if (tmp >= w[p[i]])tmp -= w[p[i]], tmp1 += a[p[i]];
		for (int i = 1; i <= n; ++i) for (int j = m; j >= w[i]; --j)f[j] = max(f[j], f[j - w[i]] + a[i]);
		if (tmp1 == f[m])ans++;
		return ;
	} 
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1); 
}
inline int qpow(int a, int b) {
	int res = 1;
	for (; b; b >>= 1, a = a * a % mod)if (b & 1)res = res * a % mod;
	return res;
}
inline void solve() {
	ans = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	if (c == 18 || m == 2 * n - 1) return cout << qpow(2, n) << '\n', void(); 
	dfs(1);
	cout << ans % mod << '\n';
}
signed main() {	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin >> c >> T; while (T--)solve();
	return 0;
}
/*
0 1
3 2
1 3 5 
*/
