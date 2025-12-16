#include <bits/stdc++.h>

using namespace std;

const int N = 8010;

int n, m, ans, res, a[N];
vector<int> edges[N];
bool c[N];

inline void dfs2(int x, bool b) {
	c[a[x]] = b;
	for (auto y : edges[x])
		dfs2(y, b);
}

inline void dfs1(int x) {
	if (!x) {
		res = 0;
		for (int i = 1; i <= n; i++) {
			dfs2(i, true);
			for (int j = 0; j <= n; j++)
				if (!c[j]) {
					res += j;
					break;
				}
			dfs2(i, false);
		}
		ans = max(ans, res);
		return;
	}
	int p = -1;
	for (auto y : edges[x]) 
		p = max(p, a[y]);
	for (int i = p + 1; i < n; i++) {
		a[x] = i;
		dfs1(x - 1);
	}
}

inline void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) 
		edges[i].clear();
	for (int i = 2; i <= n; i++) {
		int x;
		scanf("%d", &x);
		edges[x].push_back(i);
	}
	if (m == 1) {
		printf("%d\n", n + 1);
		return;
	}
	ans = 0;
	dfs1(n);
	printf("%d\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int test;
	scanf("%d", &test);
	for (; test--; )
		solve();
	return 0;
}