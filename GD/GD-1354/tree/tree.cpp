#include <bits/stdc++.h>

using namespace std;

const int N = 8e3 + 10;
vector<int> edges[N];
int t, n, m, idx, val[N], s[N], sz[N], dfn[N];
long long ans;

void init(int u, int lst) {
	sz[u] = 1;
	dfn[u] = ++idx;
	for (auto v : edges[u])
		if (v != lst) {
			init(v, u);
			sz[u] += sz[v];
		}
}

int calc(int cnt) {
	for (int i = 0; ; i++) {
		bool ok = true;
		for (int j = 1; j <= cnt; j++)
			if (i == s[j]) {
				ok = false;
				break;
			}
		if (ok)
			return i;
	}
}

void dfs(int x) {
	if (x > n) {
		long long res = 0;
		for (int i = 1; i <= n; i++) {
			int len = 0;
			for (int j = 1; j <= n; j++)
				if (dfn[j] >= dfn[i] && dfn[j] <= dfn[i] + sz[i] - 1)
					s[++len] = val[j];
			res += calc(len);
		}
		ans = max(ans, res);
		return;
	}
	for (int i = 0; i <= n; i++) {
		val[x] = i;
		dfs(x + 1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> t;
	for (int i = 1; i <= t; i++) {
		cin >> n >> m;
		for (int j = 1; j <= n; j++)
			edges[j].clear();
		for (int j = 2; j <= n; j++) {
			int p;
			cin >> p;
			edges[p].push_back(j);
			edges[j].push_back(p);
		}
		idx = 0;
		init(1, 0);
		ans = 0;
		dfs(1);
		cout << ans << "\n";
	} 
	return 0;
}
