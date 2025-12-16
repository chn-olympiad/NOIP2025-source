#include <algorithm>
#include <iostream>
#include <vector>
#include <cstdio>
#define ll long long

using namespace std;

const int N = 8e3 + 5;
int fa[N], val[N], ans, n, m;
vector<int> G[N];

void DFS(int u) {
	int cnt = 0;
	for (int v : G[u]) {
		if (G[v].empty()) {
			if (!cnt) ans++;
			val[v] = cnt++;
		} else DFS(v);
		val[u] = max(val[u], val[v]);
	}
	val[u]++;
	ans += val[u] + 1;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int t;
	cin >> t;
	while (t--) {
		cin >> n >> m;
		ans = 0;
		for (int i = 1; i <= n; i++) {
			G[i].clear();
			val[i] = 0;
		}
		for (int i = 2; i <= n; i++) {
			cin >> fa[i];
			G[fa[i]].push_back(i);
		}
		if (m == 1) {
			cout << n + 1 << '\n';
			continue;
		}
		DFS(1);
		cout << ans << '\n';
	}
	return 0;
}
// 玄学贪心，第二个大样例都过不了 
