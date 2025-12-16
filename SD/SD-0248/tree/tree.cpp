#include <bits/stdc++.h>
#define int long long

using namespace std;

inline int read() {
	int x = 0, f = 1; char ch = getchar();
	while (!isdigit(ch)) {if (ch == '-') f = -1; ch = getchar();}
	while (isdigit(ch)) {x = x * 10 + ch - 48; ch = getchar();}
	return x * f;
}

const int N = 8e3 + 10;

int T, n, m, dp[N][N], fa[N];
int dep[N], siz[N], son[N], top[N], cnt;
bool vis[N];

vector <int> g[N];

inline void dfs1 (int u) {
	siz[u] = 1; son[u] = -1;
	for (int v : g[u]) {
		if (fa[v] != u) continue;
		dep[v] = dep[u] + 1;
		dfs1 (v);
		siz[u] += siz[v];
		if (son[u] == -1 || siz[v] > siz[son[u]])
			son[u] = v;
	}
}

inline void dfs2 (int u, int tp) {
	top[u] = tp;
	
	if (son[u] == -1) return ;
	dfs2 (son[u], tp);
	
	for (int v : g[u]) 
		if (v != son[u] && v != fa[u])
			dfs2 (v, v), cnt ++;
}

inline void mian () {
	n = read(); m = read();
	
	for (int i = 1; i <= n; ++i) {
		g[i].resize(0); vis[i] = 0;
	}
	
	for (int i = 2; i <= n; ++i) {
		fa[i] = read();
		g[fa[i]].push_back(i);
//		g[i].push_back(fa[i]);
	}
	
	cnt = 0; int ans = 0;
	dep[1] = 1; dfs1 (1); dfs2 (1, 1);
	
	for (int i = 1; i <= n; ++i) {
		if (!vis[top[i]]) {
			int u = dep[top[i]], v = dep[i];
			int x = v - u + 1;
			ans += x * (x + 1) / 2;
			vis[top[i]] = 1;
		}
	}
	
	printf("%lld\n", ans);
}

signed main () {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	T = read();
	while (T --) mian();
	return 0;
}

// In candle lights,
// As time unwinds,
// I find myself,
// Lost-in your eyes.
// In midnight tolls,
// As darkness folds,
// I see your tears,
// When we say goodbye.

// Watching stars as we drift on by.
// A touch, a glance, fly away -

// Will our path converge, beneath the sun ?
// A silent desire, in melody sung,
// beyond the stolen night,
// we shared a cherished dream,
// in souls whispered, 
// thats is 'seems'..

// Will shooting stars align, beneath the sun ?
// A whispered hope where - journeys begun -
// In dreams we waltz the sky -
// You watch me drift on by -
// In your memory,
// A whispered song -
// A seed of hope, where ... we belong
