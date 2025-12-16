#include <iostream>
#include <cstring>
#include <cstdio>
#include <vector>

typedef long long ll;
const int N = 370;
const int inf = 1e9;
int n, m, size[N];
ll f[N][N][N], g[N][N];
std::vector < int > eg[N];

void dfs (int x, int fa) {
	size[x] = 1;
	for (int to : eg[x]) {
		if (to == fa) continue;
		dfs(to, x);
		size[x] += size[to];
	}
	for (int i = 0; i <= size[x]; i++)
		for (int j = 0; j <= size[x]; j++)
			f[x][i][j] = -inf;
	f[x][0][1] = 0;
	int cur = 1;
	for (int to : eg[x]) {
		for (int a = cur; a >= 0; a--)
		for (int b = cur - a; b >= 0; b--)
		for (int _a = size[to]; _a >= 0; _a--)
			for (int _b = size[to] - _a; _b >= 0; _b--) {
				if (f[x][a][b] == -inf || f[to][_a][_b] == -inf) continue;
				g[std::max(a, _a)][b + _b] = std::max(g[std::max(a, _a)][b + _b], f[x][a][b] + f[to][_a][_b]);
			}
		cur += size[to];
		for (int i = 0; i <= cur; i++)
			for (int j = 0; j <= cur - i; j++)
				f[x][i][j] = g[i][j], g[i][j] = -inf;
	}
	for (int i = size[x]; i >= 0; i--) 
		for (int j = size[x] - i; j >= 0; j--) {
			if (f[x][i][j] == -inf) continue;
			for (int k = 0; k <= j; k++) 
				g[i + k][j - k] = std::max(g[i + k][j - k], f[x][i][j]);
		}
	for (int i = size[x]; i >= 0; i--)
		for (int j = size[x] - i; j >= 0; j--)
			if (g[i][j] != -inf) f[x][i][j] = g[i][j] + i, g[i][j] = -inf;
}

void Main() {
	ll ans = 0;
	std::cin >> n >> m;
	for (int i = 0; i <= n; i++)
		for (int j = 0; j <= n; j++)
			g[i][j] = -inf;
	for (int i = 2, fa; i <= n; i++) {
		std::cin >> fa;
		eg[fa].push_back(i);
	}
	dfs(1, 0);
	for (int i = 0; i <= n; i++)
		for (int j = 0; j <= n - i; j++)
			ans = std::max(ans, f[1][i][j]);
	std::cout << ans << '\n';
	for (int i = 1; i <= n; i++) eg[i].clear();
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);
	int T = 1;
	std::cin >> T;
	while (T--) Main();
	return 0;
}
