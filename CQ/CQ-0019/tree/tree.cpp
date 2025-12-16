#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
const int MAXN = 8008;
__gnu_pbds::gp_hash_table<int, int> mp;
int fa[MAXN]; vector<int> G[MAXN];
int mxd[MAXN], siz[MAXN], tmpdp[MAXN][805];
void dfs0(int u) {
	mxd[u] = 0; siz[u] = 1;
	for (int i = 0; i <= 800; i++) tmpdp[u][i] = 0;
	for (int v : G[u]) {
		dfs0(v), mxd[u] = max(mxd[u], mxd[v] + 1), siz[u] += siz[v];
		tmpdp[u][0] = max(tmpdp[u][0], tmpdp[v][0] + siz[v]);
		for (int i = 1; i <= 800; i++) tmpdp[u][i] = max(tmpdp[u][i], tmpdp[v][i - 1]);
	}
}
int dfs(int u, int l1, int l2) {
	if (mxd[u] <= l1) return tmpdp[u][l1 - l2] + l1 * siz[u];
	int hsh = (u * 401 + l1) * 401 + l2;
	// assert(l1 <= 400 && l2 <= 400);
	auto it = mp.find(hsh);
	if (it != mp.end()) return it->second;
	int res = l1;
	if (G[u].size() == 1) {
		res = l1 + dfs(G[u][0], max(l1, l2 + 1), l2 + 1);
	}
	else {
		int sum = l1; vector<int> fw(G[u].size());
		for (int i = 0; i < (int)G[u].size(); i++) {
			fw[i] = dfs(G[u][i], l1, 1), sum += fw[i];
		}
		for (int i = 0; i < (int)G[u].size(); i++) {
			res = max(res, sum - fw[i] + dfs(G[u][i], max(l1, l2 + 1), l2 + 1));
		}
	}
	// printf("%d %d %d -> %d\n", u, l1, l2, res);
	mp[hsh] = res; return res;
}
int main() {
	freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
	int t; scanf("%d", &t); while (t--) {
		int n, m; scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) G[i].clear();
		for (int i = 2; i <= n; i++) scanf("%d", &fa[i]), G[fa[i]].push_back(i);
		mp.clear(); dfs0(1); printf("%d\n", dfs(1, 1, 1));
		fprintf(stderr, "%d\n", (int)mp.size());
	}
}
/*
run tree < tree1.in > tree1.out
run tree < tree2.in > tree2.out
run tree < tree3.in > tree3.out
run tree < tree4.in > tree4.out
run tree < tree5.in > tree5.out
diff tree1.out tree1.ans -Z
diff tree2.out tree2.ans -Z
diff tree3.out tree3.ans -Z
diff tree4.out tree4.ans -Z
diff tree5.out tree5.ans -Z
*/