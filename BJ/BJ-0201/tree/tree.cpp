#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>
#include <cstdlib>
using namespace std;
#define ll long long
int T, n, m, fa[8265], a[8265], ans[8265], sz[8265];
bool f[8265][8265], op[8265];
vector<int> g[8265];
pair<int, int> p[8265];
int tot = 0;
bool first = true;
void dfs_sz(int u) {
	sz[u] = 1;
	for (int v : g[u]) {
		dfs_sz(v);
		sz[u] += sz[v];
	}
}
bool cmp(pair<int, int> aa, pair<int, int> bb) {
	return aa.second > bb.second;
}
void dfs(int u) {
	if (first) {
		tot = 0;
		for (int v : g[u]) p[++tot] = make_pair(v, sz[v]);
		sort(p + 1, p + tot + 1, cmp);
		for (int i = 1; i <= tot; i++) g[u][i - 1] = p[i].first;
	}
	int mx1 = 0, mx2 = 0;
	for (int v : g[u]) {
		dfs(v);
		mx1 = max(mx1, a[v] + 1);
	}
	for (int v : g[fa[u]]) {
		mx2 = max(mx2, a[v] + 1);
	}
	a[u] = max(mx1, mx2);
}
void calc(int u) {
	f[u][a[u]] = 1;
	for (int v : g[u]) {
		calc(v);
		for (int j = 0; j <= n; j++) f[u][j] |= f[v][j];
	}
	for (int j = 0; j <= n; j++) {
		if (!f[u][j]) {
			ans[u] = j;
			break;
		}
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL), cout.tie(NULL);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		first = true;
		for (int i = 0; i <= n; i++) {
			g[i].clear();
			a[i] = -1, ans[i] = 0, sz[i] = 0, op[i] = 0;
			for (int j = 0; j <= n; j++) f[i][j] = 0;
		}
		for (int i = 2; i <= n; i++) cin >> fa[i], g[fa[i]].push_back(i);
		dfs_sz(1);
		dfs(1);
		calc(1);
		int anss = 0;
		for (int i = 1; i <= n; i++) anss += ans[i];
		cout << anss << '\n';
	}
	return 0;
}
