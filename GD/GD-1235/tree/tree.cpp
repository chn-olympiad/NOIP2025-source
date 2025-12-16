#include <bits/stdc++.h>
using namespace std;
int t, n, m, fa[10001], siz[10001], dep[10001], maxd[10001], son[10001], top[10001], bot[10001], vis[10001], a[10001];
int head[10001], nex[20001], to[20001], tot, ans;
void add(int u, int v){nex[++tot] = head[u]; to[tot] = v; head[u] = tot;}
void dfs1(int u){
	siz[u] = 1, maxd[u] = dep[u];
	for (int i = head[u]; i; i = nex[i]){
		int v = to[i];
		dep[v] = dep[u] + 1;
		dfs1(v);
		siz[u] += siz[v];
		maxd[u] = max(maxd[u], maxd[v]);
		if (maxd[v] > maxd[son[u]] || (maxd[v] == maxd[son[u]]) && siz[v] < siz[son[u]]) son[u] = v;
	}
}
void dfs2(int u, int tp){
	top[u] = tp;
	if (son[u]){dfs2(son[u], tp); bot[u] = bot[son[u]];}
	if (!head[u]){bot[u] = u; return;}
	for (int i = head[u]; i; i = nex[i]){
		int v = to[i];
		if (v == son[u]) continue;
		dfs2(v, v);
	}
}
signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--){
		cin >> n >> m; tot = 0;
		for (int i = 1; i <= n; i++) head[i] = son[i] = vis[i] = a[i] = 0;
		for (int i = 1; i <= n * 2; i++) nex[i] = to[i] = 0;
		for (int i = 2; i <= n; i++){
			cin >> fa[i];
			add(fa[i], i);
		}
		dep[1] = 1; dfs1(1);
		dfs2(1, 1);
		ans = 0;
		//for (int i = 1; i <= n; i++) cout << son[i] << ' ' << top[i] << ' ' << bot[i] << '\n';
		for (int i = 1; i <= n; i++) if (i == top[i] && !vis[i]){
			int len = maxd[i] - dep[i] + 1;
			ans += max(len * (len + 1) / 2, len * (dep[i] - 1));
			//cout << i << ' ' << ans << '\n';
		}
		cout << ans << '\n';
	}
	return 0;
}
