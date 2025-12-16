#include <bits/stdc++.h>
using namespace std;

inline int read() {
	int flag = 1, x = 0; char c = getchar();
	while (c < '0' && c > '9') {
		if (c == '-') flag = -1;
		c = getchar();
	} 
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x;
}

const int N = 8010;
int T, n, m, c[N], ans;
vector<int> G[N];
set<int> S[N];

int dfs2(int u) {
	int ans = 0;
	for (auto v : G[u]) {
		ans += dfs2(v);
		for (auto x : S[v]) S[u].insert(x);
	}
	S[u].insert(c[u]);
	for (int i = 0; i < n; i ++) 
		if (S[u].find(i) == S[u].end()) {
			ans += i; 
			break;
		}
	return ans;
}

void dfs(int u) {
	if (u == n + 1) {
		for (int i = 1; i <= n; i ++) S[i].clear();
		ans = max(ans, dfs2(1));
		return;
	}
	for (int i = 0; i < n; i ++) {
		c[u] = i;
		dfs(u + 1); 
	}
}

void solve() {
	n = read(), m = read();
	for (int i = 1; i <= n; i ++) G[i].clear();
	for (int i = 2; i <= n; i ++) {
		int j = read();
		G[j].push_back(i);
	}
	dfs(1); 
	printf("%d\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while (T --) solve();
	return 0;
}
