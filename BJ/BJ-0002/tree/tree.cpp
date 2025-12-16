#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = (int)8005;
const ll inf = 1e12;

int T, n, m, fa[N], dep[N];
vector<int> e[N];
vector<vector<int>> f[N];

void dfs(int u) {
	for (int v : e[u]) {
		dep[v] = dep[u] + 1;
		dfs(v);
	}
	int c = dep[u];
	f[u].resize(c + 1);
	for (int j = 0; j <= c; j++) {
		f[u][j].resize(c + 1);
	}
	for (int j = 0; j <= c; j++) {
		for (int k = j; k <= c; k++) {
			int sum = 0, mx = 0;
			for (int v : e[u]) {
				sum += f[v][0][k];
				mx = max(mx, f[v][j + 1][max(j + 1, k)] - f[v][0][k]);
			}
			f[u][j][k] = sum + mx + k + 1;
		}
	}
}

void work(int cid) {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		e[i].clear();
	}
	for (int i = 2; i <= n; i++) {
		cin >> fa[i];
		e[fa[i]].emplace_back(i);
	}
	dfs(1);
	cout << f[1][0][0] << '\n';
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> T;
	for (int cid = 1; cid <= T; cid++) {
		work(cid);
	}

	return 0;
}