#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 8 * 1e3 + 5;

int T, n, m, son[N], rt[N], len, ans;
vector <int> e[N], root;

void dfs(int u) {
	for (int i = 0; i < (int)e[u].size(); i++) {
		int v = e[u][i];
		dfs(v);
		son[u] += son[v];
	}
	son[u]++;
}

void solve(int u) {
	if (!(int)e[u].size()) {
		return ;
	}
	int maxx = 0, pos = 0;
	for (int i = 0; i < (int)e[u].size(); i++) {
		int v = e[u][i];
		int cnt = son[v];
		if (cnt > maxx) {
			maxx = cnt;
			pos = v;
		}
	}
	solve(pos);
	ans += son[u];
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			e[i].clear();
			son[i] = 0;
		}
		for (int v = 2; v <= n; v++) {
			int u; cin >> u;
			e[u].push_back(v);
		}
		ans = 0;
		dfs(1);
		solve(1);
		cout << ans + 1 << '\n';
	}
	
	return 0;
}
