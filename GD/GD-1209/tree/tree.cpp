#include <iostream>
#include <vector>
using namespace std;
#define int long long
constexpr int maxn = 8000 + 10;
vector <int> e[maxn];
int fa[maxn];
int ans, n, m;
int dfs (int u) {
	int mx = 0;
	for (int v : e[u]) {
		if (v == fa[u]) continue;
		mx = max(mx, dfs(v));
	}
	return mx + 1;
}
signed main () {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int tid; cin >> tid;
	while (tid --) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++) e[i].resize(0);
		for (int i = 2; i <= n; i ++) {
			cin >> fa[i];
			e[i].push_back(fa[i]), e[fa[i]].push_back(i);
		} int now = dfs(1);
		if (now == 1) cout << 1 << '\n';
		else if (now == 2) cout << n + 1 << '\n';
		else if (now == 3) {
			if (n == 3) cout << 6 << '\n';
			cout << n * 2 - 1 << '\n';
		} else {
			cout << now * now / 2 << '\n';
		}
	} return 0;
}
