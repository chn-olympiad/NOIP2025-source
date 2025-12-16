#include <bits/stdc++.h>
using namespace std;
#define deb cout << "in " << __LINE__ << ":\t"
int n, m, fa[365], sz[365], dep[365];
vector<int> a[365];
int f[365][365][365], tf[365][365];
void dfs(int now) {
	sz[now] = 1;
	memset(f[now], -0x3f, sizeof(f[now]));
	f[now][0][0] = f[now][1][0] = 0;
	for (int v : a[now]) {
		dfs(v);
		memset(tf, -0x3f, sizeof(tf));
		for (int i = 0; i <= sz[now]; i++)
			for (int j = 0; j <= sz[v]; j++)
				for (int k = 0; k <= max(sz[now], sz[v]); k++)
					tf[i + j][k] = max(tf[i + j][k], max(f[now][i][k] + f[v][j][0], f[now][i][0] + f[v][j][k]));
		sz[now] += sz[v];
		for (int i = 0; i <= sz[now]; i++)
			for (int j = 0; j <= sz[now]; j++)
				f[now][i][j] = tf[i][j];
	}
	for (int i = sz[now]; i >= 0; i--)
		for (int j = 0; j <= sz[now]; j++)
			if (j) f[now][i][j] = max(f[now][i][j], f[now][i + 1][j - 1]);
	for (int i = sz[now]; i >= 0; i--)
		for (int j = 0; j <= sz[now]; j++)
			f[now][i][j] += j;
	for (int i = sz[now]; i >= 0; i--)
		for (int j = sz[now]; j >= 0; j--)
			f[now][i][j] = max(f[now][i][j], f[now][i][j + 1]);
}
void Solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		a[i].clear();
	dep[1] = 1;
	for (int i = 2; i <= n; i++)
		cin >> fa[i], a[fa[i]].push_back(i), dep[i] = dep[fa[i]] + 1;
	dfs(1);
	int ans = 0;
	for (int i = 0; i <= n; i++)
		ans = max(ans, f[1][0][i]);
	cout << ans << "\n";
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while (T--) Solve();
	return 0;
}