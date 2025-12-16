#include <bits/stdc++.h>
#define ll long long
#define mid ((l + r) >> 1)
#define lowbit(x) (x & -x)

using namespace std;

constexpr int N = 1005, M = 1e4 + 5;

int T, n, m, ans;
int fa[M], a[N];
bool vis[N][N];

int edge_cnt;
int head[M];
struct Edge {
	int v, nxt;
} e[M];

void add(int u, int v) {
	e[++edge_cnt].nxt = head[u];
	e[edge_cnt].v = v;
	head[u] = edge_cnt;
	assert(edge_cnt < n);
}

struct SubB {
	int sz[M], mx;
	
	void dfs(int u, int dep) {
		sz[u] = 1;
//		cerr << "here: " << u << ' ' << dep << '\n';
		mx = max(mx, dep);
		for (int i = head[u]; i; i = e[i].nxt) {
//			if (dep + 1 > 2) {
//				cerr << "here: " << fa[u] << ' ' << u << ' ' << dep << ' ' << e[i].v << '\n';
//				exit(0);
//			}
			dfs(e[i].v, dep + 1);
			sz[u] += sz[e[i].v];
		}
	}
	
	void solve() {
		mx = 0;
//		cerr << "solve\n";
		dfs(1, 0);
//		cerr << "dfs end\n";
		if (T == 3) {
			cerr << "here:" << mx << '\n';
		}
		if (mx == 1) {
			cout << n + 1 << '\n';
		} else {
			sort(sz + 2, sz + n + 1, [](int i, int j) {
				return i > j;
			});
			cout << n + sz[2] + 1 << '\n';
		}
	}
} Sqwq;

void check() {
//	cerr << "debug:\n";
//	for (int i = 1; i <= n; ++i) {
//		cerr << a[i] << " \n"[i == n];
//	}
//	cerr << "end\n";
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j < n; ++j) {
			vis[i][j] = false;
		}
	}
	for (int i = 1; i <= n; ++i) {
		int u = i;
		while (u) {
			vis[u][a[i]] = true;
			u = fa[u];
		}
	}
	int res = 0;
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j <= n; ++j) {
			if (!vis[i][j]) {
				res += j;
//				cerr << "qwq: " << i << ' ' << j << '\n';
				break;
			}
		}
	}
	ans = max(ans, res);
}

void dfs(int cur) {
	if (cur == n + 1) {
		check();
		return;
	}
	for (int i = 0; i < n; ++i) {
		a[cur] = i;
		dfs(cur + 1);
	}
}

void clear() {
	memset(head, 0, sizeof(int) * (n + 1));
	edge_cnt = 0;
}

void Solve() {
	// clear
	clear();
	
	cin >> n >> m;
	for (int i = 2; i <= n; ++i) {
		cin >> fa[i];
		assert(fa[i] < i);
		add(fa[i], i);
	}
	
	if (n > 10) {
		Sqwq.solve();
		return;
	}
	
	ans = 0;
	dfs(1);
	
	cout << ans << '\n';
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	cin >> T;
	while (T--) {
		Solve();
	}
	
	return 0;
}
