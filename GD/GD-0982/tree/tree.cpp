#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
vector <int> v[N];
int f[N][N], sz[N];
int n, m, x;
void dfs(int x) {
	sz[x] = 1; int sons = 0;
	for (auto y : v[x])
		dfs(y), sz[x] += sz[y], ++sons;
	if (!sons) {
		for (int i = 0; i <= n; i++)
			f[x][i] = 1;
		return;
	}
	for (int i = 0; i < 1 << sons; i++) {
		int ups = 0;
		for (int j = 0; j < sons; j++)
			if (i & (1 << j)) ups += sz[v[x][j]];
		for (int j = 0; j <= n - ups; j++) {
			int res = j + ups;
			for (int k = 0; k < sons; k++)
				if (!(i & (1 << k))) res += f[v[x][k]][j];
			f[x][j + ups] = max(f[x][j + ups], res);
		}
	}
}
void work() {
	scanf("%d%d", &n, &m);
	for (int i = 2; i <= n; i++)
		scanf("%d", &x),
		v[x].push_back(i);
	dfs(1);
	printf("%d\n", f[1][n]);
	for (int i = 1; i <= n; i++)
		v[i].clear(), memset(f[i], 0, sizeof f[i]);
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while (T--) work();
	return 0;
}
