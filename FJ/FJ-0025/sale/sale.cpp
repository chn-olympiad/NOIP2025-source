#include <bits/stdc++.h>
using namespace std;
const int Mod = 998244353;
const int N = 5e3 + 7;

int a[N], pw[N], C[N][N], f[N][N];

int n, m;

struct Node {
	int w, id;

	inline bool operator < (const Node &rhs) const {
		return a[id] * rhs.w == a[rhs.id] * w ? (a[id] == a[rhs.id] ? id < rhs.id : a[id] > a[rhs.id]) : a[id] * rhs.w > a[rhs.id] * w;
	}
} nd[N << 1];

inline int add(int x, int y) {
	x += y;

	if (x >= Mod)
		x -= Mod;

	return x;
}

inline int dec(int x, int y) {
	x -= y;

	if (x < 0)
		x += Mod;

	return x;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (int i = C[0][0] = 1; i < N; ++i)
		for (int j = C[i][0] = 1; j <= i; ++j)
			C[i][j] = add(C[i - 1][j], C[i - 1][j - 1]);

	pw[0] = 1;

	for (int i = 1; i < N; ++i)
		pw[i] = 2ll * pw[i - 1] % Mod;

	int testid, T;
	scanf("%d%d", &testid, &T);

	while (T--) {
		scanf("%d%d", &n, &m);

		for (int i = 1; i <= n; ++i)
			scanf("%d", a + i);

		sort(a + 1, a + n + 1, greater<int>());
		int ans = pw[n];
		a[n + 1] = 0;

		for (int x = 1; x <= n; ++x)
			for (int p = n; p && a[p] < a[x] * 2; --p)
				if (x != p)
					for (int y = n + 1; y && a[y] <= min(a[p] - a[x] - 1, a[p] / 2); --y)
						if (x != y && y != p) {
							int k = m - 1 - min(x, p);

							for (int i = 0; i <= min(max(0, min(y, p) - x - 1), k / 2); ++i)
								ans = dec(ans, 1ll * pw[n - min(n, y)] * C[x - 1 - (p < x)][k - i * 2] % Mod);
						}

		printf("%d\n", ans);
	}

	return 0;
}