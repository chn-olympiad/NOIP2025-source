#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using pii = pair<i32, i32>;

#define FILE "tree"
#define endl "\n"

const i64 MOD = 998244353;
const i32 N = 8e3 + 10;

i32 n, m;
vector<i32> G[N];
i32 hson[N], dist[N], sz[N], val[N], sum[N];

void ret() {
	for (i32 i=1; i<=n; ++i) {
		G[i].clear();
		hson[i] = dist[i] = sz[i] = val[i] = sum[i] = 0;
	}
}

void init(i32 u) {
	sz[u] = 1; ++dist[u];
	for (i32 v: G[u]) {
		dist[v] = dist[u];
		init(v);
		sz[u] += sz[v];
		if (sz[hson[u]] < sz[v]) hson[u] = v;
	}
}

void dfs(i32 u) {
	if (hson[u]) {
		dfs(hson[u]);
		sum[u] = sum[hson[u]];
		val[u] = val[hson[u]] + 1;
	}
	for (i32 v: G[u]) {
		if (v == hson[u]) continue;
		dfs(v);
		if (sum[v] <= sz[v]*dist[u]) val[u] += sz[v];
		else sum[u] += sum[v];
	}
	sum[u] += val[u] + 1;
}

void solve() {
	cin >> n >> m;
	for (i32 i=2; i<=n; ++i) {
		i32 p; cin >> p;
		G[p].push_back(i);
	}
	init(1);
	dfs(1);
	cout << sum[1] << endl;
}

int main() {
	freopen(FILE ".in", "r", stdin);
	freopen(FILE ".out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	i32 t; cin >> t;
	while (t--) solve(), ret();
	return 0;
}
