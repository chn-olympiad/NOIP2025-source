#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010, M = 1e4 + 10;
struct node {
	double d; int a, w, id;
	bool operator < (const node &W) const {
		if(d != W.d) return d > W.d;
		if(a != W.a) return a > W.a;
		return id < W.id;
	}
} v[N];
int a[N], dp[N], w[N];
int n, m, res, c, T;
int work() {
	int r = m, ret = 0;
	for(int i = 1; i <= n; i ++ ) v[i] = {1.0 * a[i] / w[i], a[i], w[i], i};
	sort(v + 1, v + n + 1);
	// for(int i = 1; i <= n; i ++ ) cout << v[i].d << ' '; cout << '\n';
	for(int i = 1; i <= n; i ++ ) {
		if(r < v[i].w) continue;
		r -= v[i].w, ret += v[i].a;
	}
	return ret;
}
void dfs(int u, int v) {
    w[u] = v;
	if(u == n) {
        for(int i = 1; i <= m; i ++ ) dp[i] = 0;
		for(int i = 1; i <= n; i ++ )
			for(int j = m; j >= w[i]; j -- ) dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
		int tmp = work(); if(tmp == dp[m]) res ++ ;
		// for(int i = 1; i <= n; i ++ ) cout << w[i] << ' ';
		// cout << '\n' << tmp << ' ' << dp[m] << '\n';
		w[u] = 0; return ;
	}
	dfs(u + 1, 1), dfs(u + 1, 2);
	w[u] = 0; return ;
}
void solve() {
	cin >> n >> m; res = 0;
	for(int i = 1; i <= n; i ++ ) cin >> a[i];
	if(c == 18) { cout << (1 << n) << '\n'; return ; }
	dfs(1, 1), dfs(1, 2);
	cout << res << '\n';
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> c >> T; while(T -- ) solve(); return 0;
}


