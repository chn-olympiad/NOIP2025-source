#include <bits/stdc++.h>
using namespace std;

int f[8005][8005], g[8005], sz[8005];
vector<int> graph[8005];

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%d", &t);
	while (t--) {
		int n, m;
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) {
				f[i][j] = -0x3f3f3f3f;
			}
			graph[i].clear();
		}
		for (int i = 2; i <= n; i++) {
			int p;
			scanf("%d", &p);
			graph[p].push_back(i);
		}
		for (int i = n; i >= 1; i--) {
			sz[i] = 1;
			for (int j : graph[i]) {
				sz[i] += sz[j];
			}
		}
		for (int i = n; i >= 1; i--) {
			f[i][0] = 0;
			int now = 0;
			for (int j : graph[i]) {
				for (int k = 0; k <= now + sz[j]; k++) {
					g[k] = -0x3f3f3f3f;
				}
				int mx = 0;
				for (int k = 0; k <= now; k++) {
					mx = max(mx, f[j][k]);
					g[k] = max(g[k], f[i][k] + mx);
				}
				mx = 0;
				for (int k = 0; k <= sz[j]; k++) {
					mx = max(mx, f[i][k]);
					g[k] = max(g[k], f[j][k] + mx);
				}
				for (int k = 0; k <= now + sz[j]; k++) {
					g[k] = max(g[k], f[i][max(k - sz[j], 0)]);
					g[k] = max(g[k], f[j][max(k - now, 0)]);
				}
				for (int k = 0; k <= now + sz[j]; k++) {
					f[i][k] = max(f[i][k], g[k]);
				}
				now += sz[j];
			}
			for (int j = sz[i]; j >= 1; j--) {
				f[i][j] = max(f[i][j], f[i][j - 1] + j);
			}
		}
		int ans = 0;
		for (int j = 0; j <= n; j++) {
			ans = max(ans, f[1][j]);
		}
		printf("%d\n", ans);
	}
	return 0;
}