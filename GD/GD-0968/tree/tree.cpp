// hao nan, ru guo you ren kan dao le zhe ge cheng xu na jiao wo yi xia
#include <bits/stdc++.h>
using namespace std;

long long read() {
	long long x = 0, k = 1; char c = getchar();
	while (c != '-' && (c < '0' || c > '9')) c = getchar();
	if (c == '-') k = -1, c = getchar();
	while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return x * k;
}

const int N = 367;

int n, m, p[N];
vector<int> to[N];
int siz[N];
vector<int> f[N][N];
int tmp[N][N];
int lim = 2e9;

void dfs(int u) {
	siz[u] = 1; 
	int mx = 1; int sz = 1;
	for (int v : to[u])
		dfs(v), sz += siz[v];
	for (int i = 0; i <= sz && i <= lim; i ++) {
		f[u][i] = {};
		for (int j = 0; j <= sz; j ++)
			f[u][i].push_back(-2e9);
	}
	sort(to[u].begin(), to[u].end(), [&](int x, int y) {
		return siz[x] < siz[y];
	});
	f[u][0][1] = 0;
	for (int v : to[u]) {
		for (int x = 0; x <= max(mx, siz[v]) && x <= lim; x ++)
			for (int y = 0; y <= siz[u] + siz[v]; y ++)
				tmp[x][y] = -2e9;
		for (int x = 0; x <= mx && x <= lim; x ++)
			for (int y = 0; y <= siz[u]; y ++)
				if (f[u][x][y] >= 0)
					for (int p = 0; p <= siz[v] && p <= lim; p ++)
						for (int q = 0; q <= siz[v]; q ++)
							if (f[v][p][q] >= 0)
								tmp[max(x, p)][y + q] = max(tmp[max(x, p)][y + q], f[u][x][y] + f[v][p][q]);
		mx = max(mx, siz[v]), siz[u] += siz[v];
		for (int x = 0; x <= mx && x <= lim; x ++)
			for (int y = 0; y <= siz[u]; y ++)
				f[u][x][y] = tmp[x][y];
	}
	for (int x = 0; x <= siz[u] && x <= lim; x ++)
		for (int y = 0; y <= siz[u]; y ++)
			if (x > 0 && y < siz[u]) f[u][x][y] = max(f[u][x][y], f[u][x - 1][y + 1]);
	for (int x = 0; x <= siz[u] && x <= lim; x ++)
		for (int y = 0; y <= siz[u]; y ++)
			f[u][x][y] += x;
}

void solve() {
	n = read(), m = read();
	for (int i = 1; i <= n; i ++)
		to[i].clear();
	for (int i = 2; i <= n; i ++) {
		p[i] = read();
		to[p[i]].push_back(i);
	}
	dfs(1);
	int ans = -2e9;
	for (int x = 0; x <= n && x <= lim; x ++)
		for (int y = 0; y <= n; y ++)
			ans = max(ans, f[1][x][y]);
	cout << ans << '\n';
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t = 1;
	t = read();
	while (t --)
		solve();
	return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/

