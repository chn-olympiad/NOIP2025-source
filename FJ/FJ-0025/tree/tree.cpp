#include <bits/stdc++.h>
using namespace std;
const int N = 8e3 + 7;

int fa[N];

int n, m;

namespace Method1 {
const int M = 19;

int f[M][1 << M], g[1 << M], mex[1 << M];

inline void solve() {
	int all = 1 << n;

	for (int i = 0; i < all; ++i)
		for (int j = 0; j <= n; ++j)
			if (~i >> j & 1) {
				mex[i] = j;
				break;
			}

	memset(f, -0x3f, sizeof(f));

	for (int i = 1; i <= n; ++i)
		f[i][0] = 0;

	for (int i = n; i > 1; --i) {
		memset(g, -0x3f, sizeof(g));

		for (int j = 0; j < all; ++j)
			if (f[i][j] >= 0)
				for (int k = 0; k < n; ++k)
					g[j | (1 << k)] = max(g[j | (1 << k)], f[i][j] + mex[j | (1 << k)]);

		memcpy(f[i], g, sizeof(g));
		vector<pair<int, int> > a, b;

		for (int j = 0; j < all; ++j) {
			if (f[i][j] >= 0)
				a.emplace_back(j, f[i][j]);

			if (f[fa[i]][j] >= 0)
				b.emplace_back(j, f[fa[i]][j]);
		}

		memset(f[fa[i]], -0x3f, sizeof(f[fa[i]]));

		for (auto x : a)
			for (auto y : b)
				f[fa[i]][x.first | y.first] = max(f[fa[i]][x.first | y.first], x.second + y.second);
	}

	memset(g, -0x3f, sizeof(g));

	for (int j = 0; j < all; ++j)
		for (int k = 0; k < n; ++k)
			g[j | (1 << k)] = max(g[j | (1 << k)], f[1][j] + mex[j | (1 << k)]);

	printf("%d\n", *max_element(g, g + all));
}
} // namespace Method1

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);

	while (T--) {
		scanf("%d%d", &n, &m);

		for (int i = 2; i <= n; ++i)
			scanf("%d", fa + i);

		if (n <= 18)
			Method1::solve();
	}

	return 0;
}