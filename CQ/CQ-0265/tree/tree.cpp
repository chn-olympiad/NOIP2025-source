#include <bits/stdc++.h>
using namespace std;
#define int long long

int n, m, sz[8192], dep[8192], fa[8192], mx[8192], res = 0, id[8192], dfn[8192], dft;
vector<int> edges[8192];


void dfs1(int i) {
	dfn[i] = ++dft; id[dft] = i;
	for (auto j : edges[i]) {
		dfs1(j);
	}
}
void dfs(int i) {
	if (i == 0) {
		int ans = 0;
		for (int j = 1; j <= n; ++j) {
			int it = 0;
			bool vis[24] = {};
			for (int l = dfn[j]; l <= dfn[j] + sz[j] - 1; ++l) {
				vis[mx[id[l]]] = 1;		
			}
			while (vis[it]) ++it;
			ans += it;
		}
		res = max(res, ans);
		return;
	}
	int mn = 0;
	for (auto j : edges[i]) {
		mn = max(mn, mx[j] + 1);
	}
	if (edges[i].size() == 1) {
		mx[i] = mn;
		dfs(i - 1);
	} else {
		for (int k = mn; k + dep[i] <= n - 1; ++k) {
			mx[i] = k;
			dfs(i - 1);
		}
	}
}

void solve() {
	cin >> n >> m; dft = 0;
	for (int i = 1; i <= n; ++i) {
		edges[i].clear();
		id[i] = dfn[i] = 0;
		sz[i] = 0;
		dep[i] = 0;
	}
	for (int i = 2; i <= n; ++i) {
		cin >> fa[i];
		dep[i] = dep[fa[i]] + 1;
		edges[fa[i]].push_back(i);
	}
	for (int i = n; i >= 1; --i) {
		sz[i]++;
		sz[fa[i]] += sz[i];
	}
	dfs1(1);
	if (n <= 7) {
		res = 0;
		dfs(n);
		cout << res << "\n";
	} else if (m == 1) {
		cout << n + 1 << "\n";
	} else if (m == 2) {
		int mx = 0, sm = 0;
		for (auto j : edges[1]) {
			mx = max(mx, sz[j] + 1);
			if (sz[j] == 1) sm++;
			else sm += sz[j] + 1;
		}
		cout << sm + mx << "\n";
	} else {
		res = 0;
		dfs(n);
		cout << res << "\n";
	}
}

signed main() {
	freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int tc; cin >> tc;while (tc--) solve();
	return 0;
}
/*

还有很多想要做的，还有很多舍不得的，但是就这场已经把我打破防了

100+28+16+30，174 分能干什么。

这就是我学了三年的结果，还没自己初一的水平高。

真的感觉自己越来越学不动，我想这场考完直接回 whk 得了。

但是 whk 显然是不可能卷过他们的，我已经无路可走了。

我还能怎么办

我改变不了什么，已经 12:54 了

我还有好多想要说的，但是我总是说不出来。

。

*/
