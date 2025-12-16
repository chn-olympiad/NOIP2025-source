#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MAXN = 180 + 5;
int T, n, m;
vector<int> g[MAXN];
vector<int> f[MAXN];

void dfs(int x) {
//	printf("x = %d, siz = %d\n", x, g[x].size());
	for (int i = 0; i < (int)g[x].size(); i++) {
		int y = g[x][i];
//		printf("y = %d, siz = %d\n", y, g[x].size());
		dfs(y);
	}
	vector<int> t; t.clear();
	for (int i = 0; i < (1 << m); i++) f[x].push_back(-1e8), t.push_back(-1e8);
	f[x][0] = t[0] = 0;
	for (int i = 0; i < (int)g[x].size(); i++) {
		int y = g[x][i];
		for (int i = 0; i < (1 << m); i++)
			for (int j = 0; j < (1 << m); j++)
				t[i | j] = max(t[i | j], f[y][i] + f[x][j]);
		for (int i = 0; i < (1 << m); i++) f[x][i] = t[i];
	}
	for (int i = 0; i < (1 << m); i++) t[i] = f[x][i];
//	printf("%d!\n", x);
	for (int i = 0; i < (1 << m); i++)
		for (int j = 0; j < m; j++)
			f[x][i | (1 << j)] = max(f[x][i | (1 << j)], t[i]);
	for (int i = 0; i < (1 << m); i++) {
		int k = 0;
		while ((i >> k) & 1) k++;
		f[x][i] += k;
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (T--) {
		scanf("%d%d", &n, &m), m = n - 1;
		for (int i = 1; i <= n; i++) g[i].clear(), f[i].clear();
		for (int i = 2; i <= n; i++) {
			int x; scanf("%d", &x);
			g[x].push_back(i);
		}
//		for (int i = 0; i <= n; i++) printf("siz = %d\n", g[i].size());
		dfs(1);
		int ans = n + 1;
		for (int i = 0; i < (1 << m); i++) ans = max(ans, f[1][i]);
		printf("%d\n", ans);
//		for (int x = 1; x <= n; x++) {
//			for (int i = 0; i < (1 << m) ; i++)
//				printf("%d ", f[x][i] >= 0 ? f[x][i] : -1);
//			printf("\n");
//		}
	}
	return 0;
}
/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
