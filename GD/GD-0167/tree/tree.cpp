#include <stdio.h>
#include <iostream>
#include <memory.h>

constexpr int N = 8010;
int T;
int fa[N];
int son[N];
int nxt[N];
int siz[N];
long long f[360+5][360+5][360+5];
long long mf[360+5];
long long mg[360+5];
long long cur[360+5][360+5];

void chmax(const long long x, long long &y)
{
	if (x > y)
		y = x;
}

void dfs(const int i)
{
	f[i][0][0] = 0;
	siz[i] = 0;
	int maxx = 0;
	for (int j = son[i]; j; j = nxt[j]) {
		dfs(j);
		memset(mf, 0, (siz[i] + 1) * sizeof(long long));
		for (int a = 0; a <= maxx; ++a)
			for (int b = 0; a + b <= siz[i]; ++b)
				chmax(f[i][a][b], mf[b]);
		memset(mg, 0, (siz[j] + 1) * sizeof(long long));
		for (int a = 0; a <= siz[j]; ++a)
			for (int b = 0; a + b <= siz[j]; ++b)
				chmax(f[j][a][b], mg[b]);
//		if (T == 0 && i == 2) {
//			std::cerr << "---\n";
//			for (int a = 0; a <= maxx; ++a) {
//				for (int b = 0; a + b <= siz[i]; ++b)
//					std::cerr << f[i][a][b] << ' ';
//				std::cerr << '\n';
//			}
//			if (j == 5)
//				std::cerr << "a\n";
////			for (int b = 0; b <= siz[i]; ++b)
////				std::cerr << mf[b] << ' ';
////			std::cerr << '\n';
////			for (int b = 0; b <= siz[j]; ++b)
////				std::cerr << mg[b] << ' ';
////			std::cerr << "\n\n";
//		}
		for (int a = 0; a <= std::max(maxx, siz[j]); ++a)
			memset(cur[a], 0, (siz[i] + siz[j] + 1 - a) * sizeof(long long));
		for (int a = 0; a <= maxx; ++a)
			for (int b = 0; a + b <= siz[i]; ++b)
				for (int d = 0; d <= siz[j]; ++d)
					chmax(f[i][a][b] + mg[d], cur[a][b + d]);
		for (int b = 0; b <= siz[i]; ++b)
			for (int c = 0; c <= siz[j]; ++c)
				for (int d = 0; c + d <= siz[j]; ++d)
					chmax(mf[b] + f[j][c][d], cur[c][b + d]);
		for (int a = 0; a <= std::max(maxx, siz[j]); ++a)
			memcpy(f[i][a], cur[a], (siz[i] + siz[j] + 1 - a) * sizeof(long long));
		siz[i] += siz[j];
		if (siz[j] > maxx)
			maxx = siz[j];
	}
//	if (T == 0 && i == 2) {
//		std::cerr << "===\n";
//		for (int a = 0; a <= maxx; ++a) {
//			for (int b = 0; a + b <= siz[i]; ++b)
//				std::cerr << f[i][a][b] << ' ';
//			std::cerr << '\n';
//		}
//	}
	for (int a = 0; a <= maxx; ++a) {
		f[i][a][siz[i] - a + 1] = 0;
		for (int b = siz[i] - a; b >= 0; --b)
			chmax(f[i][a][b], f[i][a][b + 1]);
	}
	for (int a = maxx + 1; a <= siz[i] + 1; ++a)
		memset(f[i][a], 0, (siz[i] + 1 - a + 1) * sizeof(long long));
	for (int a = 0; a <= siz[i]; ++a)
		for (int b = 1; a + b <= siz[i] + 1; ++b)
			chmax(f[i][a][b], f[i][a + 1][b - 1]);
	for (int a = 0; a <= siz[i] + 1; ++a)
		for (int b = 0; a + b <= siz[i] + 1; ++b)
			f[i][a][b] += a;
	++siz[i];
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	std::iostream::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	std::cerr.tie(0);
	std::cin >> T;
	while (T--) {
		int n;
		std::cin >> n;
		int m;
		std::cin >> m;
		for (int i = 2; i <= n; ++i) {
			std::cin >> fa[i];
			nxt[i] = son[fa[i]];
			son[fa[i]] = i;
		}
		dfs(1);
//		for (int i = 1; i <= n; ++i)
//			std::cerr << siz[i] << ' ';
//		std::cerr << '\n';
//		for (int i = 1; i <= n; ++i) {
//			std::cerr << i << '\n';
//			for (int a = 0; a <= siz[i]; ++a) {
//				for (int b = 0; a + b <= siz[i]; ++b)
//					std::cerr << f[i][a][b] << ' ';
//				std::cerr << '\n';
//			}
//			std::cerr << '\n';
//		}
		long long ans = 0;
		for (int i = 0; i <= n; ++i)
			chmax(f[1][i][0], ans);
		std::cout << ans << '\n';
		memset(son + 1, 0, n * sizeof(int));
	}
	return 0;
}

