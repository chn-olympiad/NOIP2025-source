#include <cstdio>
#include <vector>
#include <cstring>
#include <algorithm>

namespace Main {

using namespace std;

typedef long long LL;

LL read() {
	LL res;
	int ch, f = 1;
	for (ch = getchar(); (ch < '0' || ch > '9') && ch != EOF; ch = getchar())
		if (ch == '-')
			f = -1;
	for (res = 0; ch <= '9' && ch >= '0'; ch = getchar())
		res = res * 10 + (ch & 15);
	return res * f;
}

constexpr int T = 1;
constexpr int N = 365, INF = 0xcfcfcfcf;

int a[N], sz[N], f[N][N][N], h[N][N][N], g[N][N];
vector<int> e[N];

void mx(int &x, int v) {
	if (x < v)
		x = v;
}

void dfs(int x) {
	sz[x] = 1;
	h[x][1][0] = f[x][1][0] = 0;
	h[x][0][1] = f[x][0][1] = 0;
	h[x][1][1] = 0;
	for (int y : e[x]) {
		dfs(y);
//		for (int i = 0; i <= sz[x]; ++i)
//			for (int j = 0; j <= sz[x]; ++j)
//				for (int k = 0; k <= sz[y]; ++k)
//					for (int l = 0; l <= sz[y]; ++l)
//						mx(g[max(i, k)][l + j], f[x][i][j] + f[y][k][l]);
		for (int i = 0; i <= sz[x]; ++i)
			for (int j = 0; j <= sz[x]; ++j)
				for (int k = 0; k <= sz[y]; ++k)
					mx(g[i][j + k], f[x][i][j] + h[y][min(i, sz[y])][k]);
		for (int i = 0; i <= sz[y]; ++i)
			for (int j = 0; j <= sz[x]; ++j)
				for (int k = 0; k <= sz[y]; ++k)
					mx(g[i][j + k], h[x][min(i, sz[x])][j] + f[y][i][k]);
		sz[x] += sz[y];
		for (int i = 0; i <= sz[x]; ++i)
			for (int j = 0; j <= sz[x]; ++j) {
				h[x][i][j] = f[x][i][j] = g[i][j];
				if (i)
					mx(h[x][i][j], h[x][i - 1][j]);
				g[i][j] = INF;
			}
	}
//	printf("%d %d %d %d\n", x, i, j, f[x][i][j]);
	for (int i = 0; i <= sz[x]; ++i)
		for (int j = 0; j <= sz[x]; ++j) {
			if (j)
				mx(f[x][i + 1][j - 1], f[x][i][j]);
			f[x][i][j] += i;
			h[x][i][j] = f[x][i][j];
			if (i)
				mx(h[x][i][j], h[x][i - 1][j]);
		}
	return;
}

void solve() {
	int n = read(), m = read(), ans = 0;
	for (int i = 2; i <= n; ++i) {
		e[a[i] = read()].emplace_back(i);
	}
	for (int i = 0; i <= n; ++i)
		for (int j = 0; j <= n; ++j) {
			g[i][j] = INF;
			for (int k = 0; k <= n; ++k)
				f[i][j][k] = h[i][j][k] = INF;
		}
//	puts("fdjkls");
//	memset(f, 0xcf, sizeof (f));
//	memset(h, 0xcf, sizeof (h));
//	memset(g, 0xcf, sizeof (g));
	dfs(1);
	for (int i = 0; i <= n; ++i)
		ans = max(ans, f[1][i][0]);
	for (int i = 1; i <= n; ++i)
		e[i].clear();
	printf("%d\n", ans);

	return;
}

void main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
//	printf(" %d\n", sizeof(f) * 2 / 1024 / 1024);
	for (int t = T ? read() : 1; t; --t) {
		solve();
//		return;
	}
	fclose(stdin);
	fclose(stdout);
	return;
}
}

int main() {
	Main::main();
	return 0;
}


