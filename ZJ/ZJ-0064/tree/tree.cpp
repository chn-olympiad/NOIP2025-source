#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
const int maxn = 14;
int T, n, m, ct[1 << 13];
vector<int> vec[maxn];
int siz[maxn], dp[maxn][1 << 13], g[1 << 13];
int get(int x) {
	int cnt = 0;
	while (x & 1) x >>= 1, cnt++;
	return cnt;
}
void dfs(int x, int fa) {
	siz[x] += 1;
	for (int i = 0; i < vec[x].size(); i++) {
		int v = vec[x][i];
		dfs(v, x);
	}
	for (int i = 0; i < n; i++) {
		dp[x][1 << i] = 0;
	}
	for (int i = 0; i < vec[x].size(); i++) {
		int v = vec[x][i];
		for (int k = 0; k < (1 << n); k++) {
			if (ct[k] > siz[v]) continue;
			for (int j = 0; j < (1 << n); j++) {
				g[j | k] = max(g[j | k], dp[x][j] + dp[v][k]);
			}
		}
		siz[x] += siz[v];
		for (int j = 0; j < (1 << n); j++) {
			dp[x][j] = g[j]; g[j] = -0x3f3f3f3f;
		}
	}
	for (int j = 0; j < (1 << n); j++) {
		dp[x][j] += get(j);
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	for (int i = 1; i < (1 << 13); i++) {
		ct[i] = __builtin_popcount(i);
	}
	while (T--) {
		memset(dp, -0x3f, sizeof dp);
		memset(g, -0x3f, sizeof g);
		scanf("%d%d", &n, &m);
		for (int i = 2; i <= n; i++) {
			int f; scanf("%d", &f);
			vec[f].push_back(i);
		}
		dfs(1, 0);
		int ans = 0;
		for (int i = 0; i < (1 << n); i++) {
			ans = max(ans, dp[1][i]);	
		}
		printf("%d\n", ans);
		for (int i = 1; i <= n; i++) {
			vec[i].clear();
		}
	}
	return 0;
}
