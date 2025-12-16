#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#define mems(x, y) memset((x), (y), sizeof (x))
#define mcpy(x, y) memcpy((x), (y), sizeof (x))
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef long double wisdom;

const int N = 20;
int n, m, a[N], dp[N][1 << 19], temp[1 << 19]; vector <int> G[N];
void dfs(int u) {
	for (int S = 0; S < (1 << n); S++) dp[u][S] = -1e9;
	for (int i = 0; i < n; i++) dp[u][1 << i] = 0;
	for (int v : G[u]) {
		dfs(v);
		for (int S = 0; S < (1 << n); S++) temp[S] = -1e9;
		for (int S = 0; S < (1 << n); S++) if (dp[u][S] >= 0) for (int T = 0; T < (1 << n); T++) if (dp[v][T] >= 0) temp[S | T] = max(temp[S | T], dp[u][S] + dp[v][T]);
		for (int S = 0; S < (1 << n); S++) dp[u][S] = temp[S];
	}
	for (int S = 0; S < (1 << n); S++) if (dp[u][S] >= 0) {int mex = 0; while (S >> mex & 1) mex++; dp[u][S] += mex;}
}
void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) G[i].clear();
	for (int i = 2, f; i <= n; i++) scanf("%d", &f), G[f].push_back(i);
	dfs(1), printf("%d\n", *max_element(dp[1], dp[1] + (1 << n)));
}
int main() {
	freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
	int T; scanf("%d", &T); while (T--) solve();
	return 0;
}