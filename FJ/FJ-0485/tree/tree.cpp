#include <bits/stdc++.h>
using namespace std;

int T, n, m, a[8010], p[8010], ans, res, sz[8010];
vector <int> edge[8010];
bitset <32> s[20];

inline void dfs(int x, bool f) {
	if (x > n) {
		if (!f) return;
		res = 0;
		for (int i = 1 ; i <= n ; i++)
			s[i].set(), s[i].flip();
		for (int i = n ; i ; i--) {
			s[i].set(a[i]);
			for (auto j : edge[i])
				s[i] |= s[j];
			for (int j = 0 ; j <= n ; j++)
				if (!s[i][j]) {
					res += j;
					break;
				}
		}
		ans = max(ans, res);
		return;
	}
	for (a[x] = 0 ; a[x] < n ; a[x]++)
		dfs(x + 1, f | (!a[x]));
}

inline void dfs2(int x, int k) {
	if (k >= 0) {
		a[x] = k;
		ans += !k;
		return;
	}
	if (sz[x] == int(edge[x].size()) + 1) {
		for (auto y : edge[x])
			dfs2(y, a[x]), ++a[x];
		ans += a[x] + 1;
		return;
	}
	a[x] = 1;
	for (auto y : edge[x]) {
		if (sz[y] > 1)
			dfs2(y, -1), a[x] = max(a[x], a[y] + 1);
		else dfs2(y, 0);
	}
	ans += a[x] + 1;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
//	freopen("tree2.in", "r", stdin);
	scanf("%d", &T);
	for ( ; T-- ; ) {
		scanf("%d%d", &n, &m);
		for (int i = 1 ; i <= n ; i++) edge[i].clear();
		for (int i = 2 ; i <= n ; i++)
			scanf("%d", &p[i]), edge[p[i]].push_back(i);
		if (n > 7) {
			ans = 0;
			memset(sz, 0, sizeof(sz));
			memset(a, 0, sizeof(a));
			for (int i = n ; i ; i--)
				++sz[i], sz[p[i]] += sz[i];
			dfs2(1, -1);
			printf("%d\n", ans);
			continue;
		}
		ans = 0;
		dfs(1, 0);
		printf("%d\n", ans);
	}
	return 0;
}

/*
223
9 2
1 1 2 2 2 3 3 3
8 2
1 1 2 2 2 3 3
8 2
1 1 1 2 2 4 4
7 2
1 1 1 1 2 5
*/
