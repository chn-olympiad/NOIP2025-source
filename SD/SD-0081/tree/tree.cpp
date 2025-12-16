#include <bits/stdc++.h>

using namespace std;

typedef pair<int, int> PII;
typedef long long ll;

#define fir first
#define sec second
#define ep emplace
#define eb emplace_back

#define lowbit(x) ((x) & (-(x)))

inline int read() {
	int x = 0, f = 1; char ch = getchar();
	for (; !isdigit(ch); ch = getchar()) if (ch == '-') f = -1;
	for (; isdigit(ch); ch = getchar()) x = (x << 1) + (x << 3) + (ch ^ 48);
	return x * f;
}

const int N = 20;

int n, m, ans, res, a[N], p[N], d[N];
vector<int> g[N], x[N], nx[N];
bool vis[N][N], vis2[N];

void dfs(int u) {
	for (int v : g[u]) {
		if (v == p[u]) continue;
		d[v] = d[u] + 1;
		dfs(v);
	}
}

void get_ans(int u) {
	nx[u].eb(a[u]);
	for (int v : g[u]) {
		if (v == p[u]) continue;
		get_ans(v);
		for (int x : nx[v]) nx[u].eb(x); 
	}
	memset(vis2, 0, sizeof vis2);
	//printf("u = %d\n", u);
	for (int x : nx[u]) vis2[x] = true;//, printf("%d ", x);
	int mex = 0;
	//printf("? %d\n", vis2[0]);
	while (vis2[mex]) mex ++ ;
	res += mex;
	//printf("%d %d\n", u, mex);
	//nx[u].clear();
}

void force(int dep, int now) {
	if (dep < 0) {
		res = 0;
		for (int i = 1; i <= n; i ++ ) nx[i].clear();
		get_ans(1), ans = max(ans, res);
		//printf("hhh %d\n", ans);
		return;
	}
	
	//printf("? %d %d\n", dep, now);
	if (now >= x[dep].size()) {
		force(dep - 1, 0);
		return;
	}
	int u = x[dep][now];
	//if (now == 1) puts("!!!!!");
	for (int i = 0; i <= n; i ++ ) {
		if (vis[u][i]) continue;
		a[u] = i, vis[p[u]][i] = true, force(dep, now + 1), vis[p[u]][i] = false;
	}
}

void solve() {
	n = read(), m = read(), ans = 0;
	for (int i = 1; i <= n; i ++ ) g[i].clear();
	for (int i = 1; i <= n; i ++ ) x[i].clear();
	for (int i = 2; i <= n; i ++ ) {
		p[i] = read();
		g[i].eb(p[i]), g[p[i]].eb(i);
	}
	dfs(1);
	int up = 0;
	for (int i = 1; i <= n; i ++ ) x[d[i]].eb(i), up = max(up, d[i]);
	force(up, 0);
	printf("%d\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int _ = read();
	while (_ -- ) solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/ 
