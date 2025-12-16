#include <cstdio>
#include <vector>
using i32 = int;
using i64 = long long;
constexpr i32 N = 8000, M = 800;
i32 n, m;
std::vector<i32> G[N + 1];
i32 sz[N + 1];
i32 mx[N + 1];
i32 f[N + 1][N + 1];
void dfs(i32 u) noexcept {
	sz[u] = 1;
	for (i32 v : G[u]) dfs(v), sz[u] += sz[v];
	f[u][0] = 0, f[u][1] = 1;
	i32 sum = 0;
	for (i32 v : G[u]) sum += mx[v];
	for (i32 v : G[u]) {
		for (i32 t = 1; t <= sz[v] + 1; ++t) {
			f[u][t] = std::max(f[u][t], f[v][t - 1] + sum - mx[v] + t);
		}
	}
	for (i32 v : G[u])
		f[u][sz[u]] = std::max(f[u][sz[u]], f[v][sz[v]] + sz[u]);
	for (i32 t = 0; t <= sz[u]; ++t) mx[u] = std::max(mx[u], f[u][t]);
}
signed main() noexcept {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	i32 Test;
	for (scanf("%d", &Test); Test; --Test) {
		scanf("%d%d", &n, &m);
		for (i32 i = 1; i <= n; ++i) G[i].clear();
		for (i32 v = 2, u; v <= n; ++v) scanf("%d", &u), G[u].emplace_back(v);
		__builtin_memset(mx, 0xcf, sizeof(mx));
		__builtin_memset(f, 0xcf, sizeof(f));
		dfs(1), printf("%d\n", mx[1]);
	}
	return 0;
}
/*
假的。
咋拍不出来。
炸了。
*/