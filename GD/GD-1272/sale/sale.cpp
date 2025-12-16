#include <bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int, int>
#define PIII pair<int, PII>
#define rep(i, s, t) for (int i = s; i <= t; i++)
#define pre(i, s, t) for (int i = s; i >= t; i--)
const int N = 5002, MD = 998244353;
int n, m, a[N], w[N], f[2 * N], res;
PIII s[N], tt[N];
void dfs(int u, int sum) {
	if (u == n + 1) {
		rep(i, 1, n) s[i] = tt[i];
		sort(s + 1, s + n + 1, greater<PIII>());
		fill(f, f + 2 * n + 1, 0);
		rep(i, 1, n) pre(j, m, w[i])
			f[j] = max(f[j], f[j - w[i]] + a[i]);
		int t = 0, x = m;
		rep(i, 1, n) if (x >= w[s[i].second.second]) 
			t += a[s[i].second.second], x -= w[s[i].second.second];
		res += (t == f[m]); 
		return;
	}
	w[u] = 1, tt[u] = {a[u] * 2, {a[u], u}}, dfs(u + 1, sum + 1);
	w[u] = 2, tt[u] = {a[u], {a[u], u}}, dfs(u + 1, sum + 2);
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int t; cin >> t >> t;
	while (t-- && cin >> n >> m) {
		res = 0;
		rep(i, 1, n) cin >> a[i];
		dfs(1, 0), cout << res << '\n';
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
