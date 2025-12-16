// Goodbye OI

#include <bits/stdc++.h>

#define int long long
#define i128 __int128

constexpr int N = 5007;
constexpr int P = 998244353;

template <typename T>
T expow(T a, T b) {
	T res = 1;
	for (; b; b >>= 1) {
		if (b & 1)
			res = 1ll * res * a % P;
		a = 1ll * a * a % P;
	}
	return res;
}

void spec() {
	int n, m; std::cin >> n >> m;
	std::vector<int> a(n + 1);
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i];
	}
	std::cout << expow<int>(2ll, n) << "\n";
}

void bf() {
	int n; long double m; std::cin >> n >> m;
	std::vector<long double> a(n + 1), p(n + 1);
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i];
	}
	long double d = 0;
	std::function<void(int, long double, long double)> dfs = [&](int u, long double s, long double v) {
		if (u == n + 1) { d = std::max(d, v); return; }
		if (s > m) { return; }
		if (s + p[u] <= m) { dfs(u + 1, s + p[u], v + a[u]); }
		dfs(u + 1, s, v);
	};
	int ans = 0;
	for (int c = 0; c <= n; c++) {
		for (int i = 1; i <= c; i++)
			p[i] = 1;
		for (int i = c + 1; i <= n; i++)
			p[i] = 2;
		do {
			d = 0; dfs(1, 0, 0);
			std::vector<std::pair<long double, int>> z(n + 1);
			for (int i = 1; i <= n; i++) {
				z[i] = {(long double) a[i] / p[i], i};
			}
			std::sort(z.begin() + 1, z.end(), std::greater<std::pair<long double, int>>());
			long double k = 0, t = 0;
			for (int i = 1; i <= n; i++) {
				std::cout << std::fixed << std::setprecision(2) << z[i].first << " " << z[i].second << "\n"; 
				if (k + p[z[i].second] <= m) {
					k += p[z[i].second];
					t += a[z[i].second];
				}
			}
			if (t >= d) {
				ans = (ans + 1) % P;
			}
			for (int i = 1; i <= n; i++) {
				std::cout << p[i] << " ";
			}
			std::cout << "\n";
		} while (std::next_permutation(p.begin() + 1, p.end()));
	}
	std::cout << ans << "\n";
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int c, t;
	std::cin >> c >> t;
	if (c == 18) {
		while (t--) {
			spec();
		}
	} else {
		while (t--) {
			bf();
		}
	}
	return 0;
}

