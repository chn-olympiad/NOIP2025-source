#include <bits/stdc++.h>
using namespace std;
namespace WorldMachine {
const int N = 20, M = 1 << 18;
int T, n, m, _n, mex[M], f[N][M];
basic_string<int> G[N];
void dfs(int u) {
	for (int i = 0; i < n; i++) f[u][1 << i] = 0;
	for (int v : G[u]) {
		dfs(v);
		for (int j = _n; j; j--) {
			int g = f[u][j];
			for (int k = 1; k < _n; k++) f[u][j | k] = max(f[u][j | k], g + f[v][k]);
		}
	}
	for (int i = 1; i < _n; i++) f[u][i] += mex[i];
}
void solve() {
	cin >> n >> m, _n = 1 << n;
	for (int i = 2, fa; i <= n; i++) cin >> fa, G[fa] += i;
	memset(f, 0xc0, sizeof(f)), dfs(1);
	int ans = 0;
	for (int i = 1; i < _n; i++) ans = max(ans, f[1][i]);
	cout << ans << '\n';
	for (int i = 1; i <= n; i++) G[i].clear();
}
void main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for (int i = 1; i < M; i++) while (i >> mex[i] & 1) mex[i]++;
	cin >> T; while (T--) solve();
}
}
int main() {
	freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
	WorldMachine::main();
}
