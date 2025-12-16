#include <cstdio>
#include <vector>
#include <cstring>

inline void cmx(int &x, const int y) {if (x < y) x = y;}
std::vector<int> G[4005];
int sze[4005], dep[4005], n, m;
namespace Sub1 {
	int f[365][365][365], h[365], savf[365][365], savh[365];
	void dfs(int u) {
		for (int v : G[u]) dep[v] = dep[u] + 1, dfs(v);
		for (int d = 0; d <= dep[u]; ++ d) f[u][0][d] = 0;
		memset(h, ~0x3f, sizeof h), h[0] = sze[u] = 0;
		for (int v : G[u]) {
			memset(savf, ~0x3f, sizeof savf);
			memset(savh, ~0x3f, sizeof savh);
			for (int i = 0; i <= sze[u]; ++ i)
			for (int j = 0; j <= sze[v]; ++ j) {
				cmx(savh[i + j], h[i] + f[v][j][0]);
				for (int d = 0; d <= dep[u]; ++ d)
					cmx(savf[i + j][d], h[i] + f[v][j][d + 1]),
					cmx(savf[i + j][d], f[u][i][d] + f[v][j][0]);
			}
			memcpy(f[u], savf, sizeof f[u]);
			memcpy(h, savh, sizeof h);
			sze[u] += sze[v];
		}
		++ sze[u];
		for (int i = 1; i <= sze[u]; ++ i)
		for (int d = 0; d <= dep[u]; ++ d) cmx(f[u][i][d], f[u][i - 1][d] + d + 1);
	}
	void Main() {
		scanf("%d", &m);
		for (int i = 1; i <= n; ++ i) G[i].clear();
		for (int i = 2, j; i <= n; ++ i) scanf("%d", &j), G[j].push_back(i);
		memset(f, ~0x3f, sizeof f), dfs(1), printf("%d\n", f[1][n][0]);
	}
}

namespace Sub2 {
	int f[4005][4005][2], h[4005], savf[4005][2], savh[4005];
	int F(int u, int i, int d) {return G[u].size() ? f[u][i][d] : i * (d + 1);}
	void dfs(int u) {
		if (G[u].empty()) {sze[u] = 1; return;}
		for (int v : G[u]) dep[v] = dep[u] + 1, dfs(v);
		for (int d = 0; d <= dep[u]; ++ d) f[u][0][d] = 0;
		memset(h, ~0x3f, sizeof h), h[0] = sze[u] = 0;
		for (int v : G[u]) {
			memset(savf, ~0x3f, sizeof savf);
			memset(savh, ~0x3f, sizeof savh);
			for (int i = 0; i <= sze[u]; ++ i)
			for (int j = 0; j <= sze[v]; ++ j) {
				cmx(savh[i + j], h[i] + F(v, j, 0));
				for (int d = 0; d <= dep[u]; ++ d)
					cmx(savf[i + j][d], h[i] + F(v, j, d + 1)),
					cmx(savf[i + j][d], f[u][i][d] + F(v, j, 0));
			}
			memcpy(f[u], savf, sizeof f[u]);
			memcpy(h, savh, sizeof h);
			sze[u] += sze[v];
		}
		++ sze[u];
		for (int i = 1; i <= sze[u]; ++ i)
		for (int d = 0; d <= dep[u]; ++ d) cmx(f[u][i][d], f[u][i - 1][d] + d + 1);
	}
	void Main() {
		scanf("%d", &m);
		for (int i = 1; i <= n; ++ i) G[i].clear();
		for (int i = 2, j; i <= n; ++ i) scanf("%d", &j), G[j].push_back(i);
		memset(f, ~0x3f, sizeof f), dfs(1), printf("%d\n", f[1][n][0]);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int _; scanf("%d", &_);
	while (_ --) {
		scanf("%d", &n); n <= 360 ? Sub1::Main() : Sub2::Main();
	}
	return 0;
}
