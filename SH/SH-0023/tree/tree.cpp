#include <bits/stdc++.h>
using namespace std;
int T, n, m;
namespace A {
	const int _ = 400;
	int fa[_], ls[_], rb[_], dp[_][_][_];
	void solve() {
		memset(fa, 0, sizeof(fa));
		memset(ls, 0, sizeof(ls));
		memset(rb, 0, sizeof(rb));
		memset(dp, 0, sizeof(dp));
		for (int i = 2; i <= n; i++) {
			cin >> fa[i];
			rb[i] = ls[fa[i]];
			ls[fa[i]] = i;
		}
		for (int u = n; u >= 1; u--) {
			for (int x = 1; x <= m; x++) {
				for (int y = 1; y <= x; y++) {
					dp[u][x][y] = x;
					if (ls[u]) {
						int z = x;
						if (y == x) z++;
						int mx = -0x3F3F3F3F;
						for (int v = ls[u]; v; v = rb[v]) {
							dp[u][x][y] += dp[v][x][1];
							mx = max(mx, dp[v][z][y+1] - dp[v][x][1]);
						}
						dp[u][x][y] += mx;
					}
				}
			}
		}
		cout << dp[1][1][1];
	}
}
namespace B {
	const int _ = 4010;
	int fa[_], ls[_], rb[_], dp[_][55][55];
	void solve() {
		memset(fa, 0, sizeof(fa));
		memset(ls, 0, sizeof(ls));
		memset(rb, 0, sizeof(rb));
		memset(dp, 0, sizeof(dp));
		for (int i = 2; i <= n; i++) {
			cin >> fa[i];
			rb[i] = ls[fa[i]];
			ls[fa[i]] = i;
		}
		for (int u = n; u >= 1; u--) {
			for (int x = 1; x <= m; x++) {
				for (int y = 1; y <= x; y++) {
					dp[u][x][y] = x;
					if (ls[u]) {
						int z = x;
						if (y == x) z++;
						int mx = -0x3F3F3F3F;
						for (int v = ls[u]; v; v = rb[v]) {
							dp[u][x][y] += dp[v][x][1];
							mx = max(mx, dp[v][z][y+1] - dp[v][x][1]);
						}
						dp[u][x][y] += mx;
					}
				}
			}
		}
		cout << dp[1][1][1];
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		m++;
		if (n <= 360) {
			A::solve();
		} else {
			B::solve();
		}
		if (T) {
			cout << '\n';
		}
	}
	cout << endl;
	return 0;
}
