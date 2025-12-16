#include <bits/stdc++.h>
int n, m, p[8192];
std::basic_string<int> g[8192];
std::vector< std::vector<int> > pre(const std::vector< std::vector<int> > &e) {
	std::vector< std::vector<int> > res = e;
	int ze = e.size() - 1;
	for(int i = 1; i <= ze; i++)
		for(int j = 0; j <= ze; j++)
			res[i][j] = std::max(res[i][j], res[i - 1][j]);
	return res;
}
std::vector< std::vector<int> > DFS(int x) {
	std::vector< std::vector<int> > fx(1, std::vector<int>(1, 0));
	for(int y : g[x]) {
		std::vector< std::vector<int> > fy = DFS(y), pfy = pre(fy), pfx = pre(fx);
		int zx = fx.size() - 1, zy = fy.size() - 1, za = zx + zy;
		std::vector< std::vector<int> > r(za + 1, std::vector<int>(za + 1, -998244353));
		for(int i = 0; i <= zx; i++)
			for(int j = 0; j <= zx; j++)
				for(int l = 0; l <= zy; l++)
					r[i][j + l] = std::max(r[i][j + l], fx[i][j] + pfy[std::min(i, zy)][l]);
		for(int i = 0; i <= zy; i++)
			for(int j = 0; j <= zx; j++)
				for(int l = 0; l <= zy; l++)
					r[i][j + l] = std::max(r[i][j + l], pfx[std::min(i, zx)][j] + fy[i][l]);
		fx.swap(r);
	}
	int zx = fx.size() - 1;
	std::vector< std::vector<int> > r(zx + 2, std::vector<int>(zx + 2, -998244353));
	for(int i = 0; i <= zx; i++)
		for(int j = 0; j <= zx; j++)
			r[i][j + 1] = fx[i][j];
	fx.swap(r), zx++;
	for(int i = 0; i <= zx; i++)
		for(int j = 0; j <= zx; j++)
			for(int k = 0; k <= j && i + k <= zx; k++)
				fx[i + k][j - k] = std::max(fx[i + k][j - k], fx[i][j]);
	for(int i = 0; i <= zx; i++)
		for(int j = 0; j <= zx; j++)
			fx[i][j] += i;
	for(int i = zx - 1; i >= 0; i--)
		for(int j = 0; j <= zx; j++)
			fx[i][j] = std::max(fx[i][j], fx[i + 1][j]);
	return fx;
}
int main() {
	freopen("tree.in", "rb", stdin);
	freopen("tree.out", "wb", stdout);
	int T;
	for(scanf("%d", &T); T--; ) {
		scanf("%d%d", &n, &m);
		for(int i = 2; i <= n; i++)
			scanf("%d", &p[i]), g[p[i]] += i;
		std::vector< std::vector<int> > f1 = DFS(1);
		int z1 = f1.size() - 1, ans = 0;
		for(int i = 0; i <= z1; i++)
			for(int j = 0; j <= z1; j++)
				ans = std::max(ans, f1[i][j]);
		printf("%d\n", ans);
		for(int i = 1; i <= n; i++)
			g[i].clear();
	}
	return 0;
}
