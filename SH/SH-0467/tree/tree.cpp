#include <bits/stdc++.h>
#define N 8005

using namespace std;

inline int read() {
	int x = 0, t = getchar();
	while (t < '0' || '9' < t) t = getchar();
	while ('0' <= t && t <= '9') x = x * 10 + t - '0', t = getchar();
	return x;
}

int t, n, m, a[N], p[N], dep[N], siz[N];
bool is[N];
vector<int> g[N], tmp[N];

int dfs(int x = 1) {
	tmp[x].clear();
	siz[x] = 1;
	if (g[x].empty()) {
		return 1;
	}
	int maxn = 0, sum, szm = INT_MAX;
	for (int i = 0; i < g[x].size(); ++i) {
		int v = g[x][i];
		dep[v] = dep[x] + 1;
		int chk = dfs(v);
		tmp[x].push_back(chk);
		if (maxn < tmp[x][i]) {
			maxn = tmp[x][i];
			a[x] = a[v] + 1;
			szm = siz[v];
		} else if (maxn == tmp[x][i] && szm > siz[v]) {
			szm = siz[v];
			a[x] = a[v] + 1;
		}
		siz[x] += siz[v];
	}
	sum = maxn;
	bool flag = true;
	for (int i = 0; i < g[x].size(); ++i) {
		int vv = g[x][i];
		if (tmp[x][i] == maxn && siz[vv] == szm && flag) {
			flag = false;
			continue;
		}
		if (tmp[x][i] >= siz[vv] * (dep[x] + 1)) {
			if (is[vv]) {
				is[vv] = false;
				dep[vv] = 0;
				tmp[x][i] = dfs(vv);
			}
			sum += tmp[x][i];
		} else {
			a[x] += siz[vv];
			is[x] = true;
		}
	}
	return sum + a[x] + 1;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	t = read();
	while (t --) {
		n = read(), m = read();
		memset(siz, 0, sizeof siz);
		memset(a, 0, sizeof a);
		memset(is, 0, sizeof is);
		for (int i = 1; i <= n; ++i) {
			g[i].clear();
		}
		for (int i = 2; i <= n; ++i) {
			p[i] = read();
			g[p[i]].push_back(i);
		}
		printf("%d\n", dfs());
	}
	return 0;
}

/*
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
