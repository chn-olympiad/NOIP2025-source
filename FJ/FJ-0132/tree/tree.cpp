#include<bits/stdc++.h>
using namespace std;
#define pb emplace_back 
using ll = long long;

const int N = 8007;
int T, n, m, p[N], a[N];
vector<int> G[N], leaf;
ll res;

void dfs(int u) {
	int maxn = -1;
	for (int v : G[u])
		dfs(v), maxn = max(maxn, a[v]);
	if (~a[u]) res += !a[u];
	else res += (a[u] = maxn + 1) + 1;
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for (scanf("%d", &T); T--; res = 0) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) a[i] = -1;
		for (int i = 2; i <= n; i++)
			scanf("%d", &p[i]), G[p[i]].pb(i);
		for (int i = 2; i <= n; i++)
			if (G[i].empty()) leaf.pb(i);
		for (int i : leaf) {
			if (~a[i]) continue;
			int t = 0; a[i] = t;
			for (int j : leaf)
				if (i != j && p[i] == p[j]) a[j] = ++t;
		}
		dfs(1);
		printf("%lld\n", res);
		for (int i = 1; i <= n; i++) G[i].clear(); leaf.clear();
	}
}
