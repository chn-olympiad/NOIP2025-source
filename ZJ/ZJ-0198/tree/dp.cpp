#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8000 + 5;
int n, m, f[800 + 5][N], g[800 + 5][N], si[N], dep[N], d[N];
vector<int> G[N];
inline int read() {
	int now = 0, nev = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') nev = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		now = (now << 1) + (now << 3) + (ch & 15);
		ch = getchar();
	}
	return now * nev;
}
void dfs(int u, int fr) {
	dep[u] = dep[fr] + 1;
	si[u] = 1;
	if (G[u].size() == 0) { d[u] = dep[u]; f[0][u] = dep[u] - 1; f[1][u] = 1; return; }
	for (int v : G[u]) {
		dfs(v, u);
		si[u] += si[v]; d[u] = max(d[u], d[v]);
		int maxn = 0;
		for (int mex = 0; mex < d[u] - dep[u] + 1; mex++) {
			maxn = max(maxn, f[mex][v]);
			g[mex][u] += maxn;
		}
	}
//	for (int mex = 1; mex < d[u] - dep[u] + 1; mex++) g[mex][u] = max(g[mex][u], g[mex - 1][u]);
	for (int v : G[u]) {
		int maxn = 0;
		for (int mex = 0; mex <= d[v] - dep[v] + 1; mex++) {
			maxn = max(maxn, f[mex][v]);
			f[mex][u] = max(f[mex][u], g[mex][u] - maxn + f[mex][v]);
		}
	}
	
	f[d[u] - dep[u] + 1][u] = f[d[u] - dep[u]][u] + d[u] - dep[u] + 1;
	
	for (int mex = d[u] - dep[u]; mex >= 1; mex--) f[mex][u] = max(f[mex - 1][u] + mex, f[mex][u] + dep[u] - 1 + mex);
	f[0][u] = si[u] * (dep[u] - 1);
//	for (int mex = d[u] - dep[u]; mex > 1; mex--) f[mex][u] = f[mex - 1][u] + mex;
//	f[1][u] = (si[u] - 1) * dep[u] + 1;
//	f[0][u] = si[u] * (dep[u] - 1);
	cout << u << ':';
	for (int mex = 0; mex <= d[u] - dep[u] + 1; mex++) cout << f[mex][u] << ' ';
	cout << '\n';
	return;
	
	
	
//	for (int v : G[u]) {
//		int maxn = si[v] * dep[u];
//		for (int mex = 0; mex <= d[v] - dep[v] + 1; mex++) {
//			maxn = max(maxn, f[mex][v]);
//			f[mex][u] = max(f[mex][u], g[mex][u] - maxn + f[mex][v]);
//		}
//		for (int mex = si[u] - si[v] - 1; mex >= 0; mex--)
//			f[mex + si[v]][u] = max(f[mex + si[v]][u], f[mex][u] + si[v] * dep[u]);
//	}
//	cout << f[d[u] - dep[u] + 1][u] << " check ";
//	f[d[u] - dep[u] + 1][u] = f[d[u] - dep[u]][u] + d[u] - dep[u] + 1;

//	cout << f[d[u] - dep[u] + 1][u] + dep[u] - 1 << ' ' << f[d[u] - dep[u]][u] + d[u] - dep[u] + 1 << ' ';
//	for (int mex = d[u] - dep[u] + 1; mex > 0; mex--) f[mex][u] = max(f[mex - 1][u] + mex, f[mex][u] + dep[u] - 1);
//	f[0][u] = (dep[u] - 1) * si[u];
//	cout << u << " : ";
//	for (int mex = 0; mex <= d[u] - dep[u] + 1; mex++) cout << f[mex][u] << ' ';
//	cout << '\n';
//	return;
}
void cl(int u, int fr) {
	for (int i = 0; i <= d[u] - dep[u] + 1; i++) f[i][u] = g[i][u] = 0;
	dep[u] = d[u] = si[u] = 0;
	for (int v : G[u]) cl(v, u);
	return;
}
void solve() {
	n = read(); m = read();
	for (int i = 2; i <= n; i++) {
		int p = read(); G[p].push_back(i);
	}
	dfs(1, 0);
	int res = 0;
	for (int mex = 1; mex <= d[1]; mex++) res = max(res, f[mex][1]);
	cout << res << '\n';
	cl(1, 0);
	for (int i = 1; i <= n; i++) G[i].resize(0);
	return;
}
signed main() {
	freopen("tree2.in", "r", stdin);
//	freopen("tree.out", "w", stdout);
	int T = read();
	while (T--) solve();
	return 0;
}
