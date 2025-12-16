/*
#include <bits/stdc++.h>
using namespace std;
const int N = 365, M = N << 1, INF = 0x3f3f3f3f;
int T, n, m, son[N];
int dp[N][N][N];

int h[N], e[M], ne[M], idx;
inline void add(int a, int b) { e[idx] = b, ne[idx] = h[a], h[a] = idx++; }

int f[N][N];
inline void chkmx(int &x, int y) { x = max(x, y); }

inline bool inter(int l, int r, int ll, int rr) { if (r + 1 == ll || rr + 1 == l) return 1; return max(l, ll) <= min(r, rr); }

void dfs(int u) {
	if (!son[u]) {
		for (int i = 0; i < n; i++) dp[u][i][i] = (i == 0);
		return;
	}
	bool child = 0;
	for (int t = h[u]; ~t; t = ne[t]) {
		int v = e[t]; dfs(v);
		if (!child) {	//copy
			child = 1;
			for (int i = 0; i < n; i++)
				for (int j = i; j < n; j++) dp[u][i][j] = dp[v][i][j];
			continue;
		}
		// merge
		for (int i = 0; i < n; i++)
			for (int j = i; j < n; j++) if (dp[u][i][j] >= 0)
				for (int l = 0; l < n; l++)
					for (int r = l; r < n; r++) if (dp[v][l][r] >= 0 && inter(i, j, l, r)) {
						chkmx(f[min(i, l)][max(j, r)], dp[u][i][j] + dp[v][l][r]);
					}
		for (int i = 0; i <= n; i++)
			for (int j = 0; j <= n; j++) dp[u][i][j] = f[i][j], f[i][j] = -INF;
	}
	for (int i = 0; i < n; i++)
		for (int j = i; j < n; j++) {
			chkmx(f[i][j], dp[u][i][j]);
			if (i) chkmx(f[i - 1][j], dp[u][i][j] + (i - 1 == 0) * (j + 1));
			chkmx(f[i][j + 1], dp[u][i][j] + (i == 0) * (j + 2));
		}
	for (int i = 0; i <= n; i++)
		for (int j = 0; j <= n; j++) dp[u][i][j] = f[i][j], f[i][j] = -INF;
}

void solve() {
	scanf("%d%d", &n, &m), idx = 0;
	for (int i = 1; i <= n; i++) h[i] = -1, son[i] = 0;
	for (int i = 1; i <= n; i++)
		for (int j = 0; j <= n; j++)
			for (int k = 0; k <= n; k++) dp[i][j][k] = -INF;
	for (int i = 0; i <= n; i++)
		for (int j = 0; j <= n; j++) f[i][j] = -INF;
	for (int i = 2, x; i <= n; i++) scanf("%d", &x), add(x, i), son[x]++;
	dfs(1);
	int ans = 0;
	for (int i = 0; i < n; i++)
		for (int j = i; j < n; j++) ans = max(ans, dp[1][i][j]);
	printf("%d\n", ans);
}

int main() {
	freopen("tree3.in", "r", stdin);
//	freopen("tree.out", "w", stdout); 
	scanf("%d", &T);
	while (T--) solve(); 
	return 0;
}
*/
//这下真不知道自己在写什么了。 

#include <bits/stdc++.h>
using namespace std;
const int N = 20, M = N << 1, V = (1 << 18) + 5, INF = 0x3f3f3f3f;
int T, n, m, son[N];
int dp[N][V], f[V];

int h[N], e[M], ne[M], idx;
inline void add(int a, int b) { e[idx] = b, ne[idx] = h[a], h[a] = idx++; }

inline bool chk(int S, int i) { return (S >> i) & 1; }
inline void chkmx(int &x, int y) { x = max(x, y); }
inline int popcnt(int S) { int res = 0; while (S) res += S & 1, S >>= 1; return res; }
int val[V];	// mex of set S

void dfs(int u) {
	if (!son[u]) {
		for (int i = 0; i < n; i++) dp[u][1 << i] = (i == 0);
		return;
	}
	bool child = 0;
	for (int t = h[u]; ~t; t = ne[t]) {
		int v = e[t]; dfs(v);
		if (!child) {	// copy
			child = 1;
			for (int S = 0; S < (1 << n); S++) dp[u][S] = dp[v][S];
			continue;
		}
		// merge
		for (int S = 0; S < (1 << n); S++)
			for (int T = 0; T < (1 << n); T++) chkmx(f[S | T], dp[u][S] + dp[v][T]);
		for (int S = 0; S < (1 << n); S++) dp[u][S] = f[S], f[S] = -INF;
	}
	for (int S = 0; S < (1 << n); S++)
		for (int i = 0; i < n; i++) chkmx(f[S | (1 << i)], dp[u][S] + val[S | (1 << i)]);
	for (int S = 0; S < (1 << n); S++) dp[u][S] = f[S], f[S] = -INF;
}

void solve() {
	scanf("%d%d", &n, &m), idx = 0;
	for (int i = 1; i <= n; i++) h[i] = -1, son[i] = 0;
	for (int i = 1; i <= n; i++)
		for (int S = 0; S < (1 << n); S++) dp[i][S] = -INF;
	for (int S = 0; S < (1 << n); S++) f[S] = -INF;
	for (int i = 2, x; i <= n; i++) scanf("%d", &x), add(x, i), son[x]++;
	dfs(1);
	int ans = 0;
	for (int i = 0; i < (1 << n); i++) ans = max(ans, dp[1][i]);
	printf("%d\n", ans);
//	for (int i = 1; i <= n; i++) cout << sz[i] << ' '; puts("");
}

inline void init() {
	for (int S = 0; S < (1 << 18); S++)
		for (int i = 0; i <= 18; i++) if (!chk(S, i)) { val[S] = i; break; }
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	init();
	scanf("%d", &T);
	while (T--) solve(); 
	return 0;
}
