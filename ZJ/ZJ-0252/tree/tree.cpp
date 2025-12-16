#include <bits/stdc++.h>
using namespace std;
#define RPPLUS
const int N = 8010;
struct E { int to, nxt; } e[N << 1];
int n, h[N], ecnt, sz[N], dep[N], maxs[N], maxid[N], m, val[N], pa[N], ans;
inline void add(int u, int v) {
	e[++ecnt] = {v, h[u]};
	h[u] = ecnt;
}
void dfs(int u, int fa) {
	dep[u] = dep[fa] + 1;
	sz[u] = 1;
	maxs[u] = maxid[u] = 0;
	for(int i = h[u]; i; i = e[i].nxt) {
		int v = e[i].to;
		if(v == fa) continue;
		dfs(v, u);
		if(maxs[u] < sz[v]) maxs[u] = sz[v], maxid[u] = v;
		sz[u] += sz[v];
	}
}
inline void sol() {
	dep[0] = -1;
	ecnt = 0;
	ans = 0;
	memset(h, 0, sizeof h);
	memset(val, 0, sizeof val);
	cin >> n >> m;
	for(int i = 2; i <= n; ++i) {
		cin >> pa[i];
		add(pa[i], i), add(i, pa[i]);
	}
	dfs(1, 0);
	if(m == 1) {
		cout << n + 1 << '\n';
		return;
	}
	if(m == 2) {
		for(int i = h[1]; i; i = e[i].nxt) {
			int v = e[i].to;
			ans += sz[v] + (sz[v] > 1);
			if(v == maxid[1]) ans += sz[v] + 1;
		}
		cout << ans << '\n';
		return;
	}
	int i = m - 2;
	for(int j = 1; j <= n; ++j)
		if(dep[j] == i) {
			for(int k = h[j]; k; k = e[k].nxt) {
				int v = e[i].to;
				val[j] += sz[v] + (sz[v] > 1);
				if(v == maxid[j]) val[j] += sz[v] + 1;
			}
			ans += val[j];
			sz[j] = maxs[j] - 1;
		}
	for(int i = m - 3; i >= 0; --i)
		for(int j = 1; j <= n; ++j)
			if(dep[j] == i) {
				for(int k = h[j]; k; k = e[k].nxt) {
					int v = e[i].to;
					if(v == maxid[j]) val[j] = sz[v];
				}
				ans += val[j] + 1;
				sz[j] = val[j];
			}
	cout << ans << '\n';
}
signed main() {
	#ifdef RPPLUS
		freopen("tree.in", "r", stdin);
		freopen("tree.out", "w", stdout);
		cin.tie(0), cout.tie(0);
		ios::sync_with_stdio(0);
	#endif
	int T;
	cin >> T;
	while(T--) sol();
	return 0;
}