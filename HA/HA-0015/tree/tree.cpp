#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
template<typename T>
void dmax(T& x, T y) {
	if (x < y) x = y;
}
ll tmp[1 << 20];
constexpr ll INF = 0x3f3f3f3f3f3f3f3f;
void solve() {
	int n, mxd;
	cin >> n >> mxd;
//	cout << mxd << endl;
	vector<int> fa(n + 10);
	vector<vector<int>> son(n + 10);
	for (int i = 2; i <= n; i++) {
		cin >> fa[i];
		son[fa[i]].push_back(i);
	}
	const int M = n;
	vector<vector<ll>> dp(n + 10, vector<ll>(1 << M, -INF));
	function<void(int)> dfs = [&](int u) -> void {
		dp[u][0] = 0;
//		cout << u << endl;
		for (int v : son[u]) {
//			cout << u << "->" << v << endl;
			dfs(v);
			for (int S = 0; S < (1 << M); S++) tmp[S] = -INF;
			for (int S = 0; S < (1 << M); S++) {
				for (int T = 0; T < (1 << M); T++) {
					dmax(tmp[S | T], dp[u][S] + dp[v][T]);
				}
			}
			for (int S = 0; S < (1 << M); S++) dp[u][S] = tmp[S];
		}
		for (int S = 0; S < (1 << M); S++) tmp[S] = -INF;
		for (int S = 0; S < (1 << M); S++) {
			for (int j = 0; j < M; j++) {
				dmax(tmp[S | (1 << j)], dp[u][S]);
			}
		}
		for (int S = 0; S < (1 << M); S++) dp[u][S] = tmp[S] + __builtin_ctz(~S); 
	};
	dfs(1);
	ll ans = 0;
	for (int i = 0; i < (1 << M); i++) dmax(ans, dp[1][i]);
	cout << ans << '\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int t;
	cin >> t;
	while (t--) solve();
	return 0;
}
