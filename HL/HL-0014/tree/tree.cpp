#include <bits/stdc++.h>
using namespace std;

int t, n, m, c[30], mex[30];
vector<int> e[30], e2[30];

void dfs2(int u, int fa) {
	e2[u].push_back(c[u]);
	for (auto i : e[u]) {
		if (i == fa) continue;
		dfs2(i, u);
		e2[u].push_back(c[i]);
	}
}

void dfs(int k) {
	if (k == n + 1) {
		for (int i = 0; i < 20; i++) e[i].clear();
		dfs2(1, 0);
		return ;
	}
	for (int i = 0; i < n; i++) {
		c[k] = i;
		dfs(k + 1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--) {
		memset(c, 0, sizeof(c));
		for (int i = 0; i < 20; i++) e[i].clear();
		scanf("%d %d", &n, &m);
		for (int i = 2; i <= n; i++) {
			int uv;
			scanf("%d", &uv);
			e[uv].push_back(i); e[i].push_back(uv);
		}
	} 
	return 0;	
}
