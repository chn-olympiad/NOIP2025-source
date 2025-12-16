#include <bits/stdc++.h>

constexpr int MOD = 998'244'353;
constexpr int N = 50'005;

int C, T;
int n, m;
int ans;
struct Candy {
	int a, w;
	double k;
} a[N];


int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cin >> C >> T;
	while (T--) {
		std::cin >> n >> m;
		ans = 0;
		for (int i = 1; i <= n; ++i) {
			std::cin >> a[i].a;
		}
		const int S = (1 << n) - 1;
		for (int msk = 0; msk <= S; ++msk) {
			for (int i = 1; i <= n; ++i) {
				if (msk >> (i - 1) & 1)
					a[i].w = 2;
				else
					a[i].w = 1;
				a[i].k = 1.0 * a[i].a / a[i].w;
			}
			std::sort(a + 1, a + n + 1, [](const Candy &a, const Candy &b) {
				if (a.k != b.k) return a.k > b.k;
				return a.a > b.a;
			});
			int res = 0;
			for (int i = 1; i <= n; ++i) {
				if (m >= a[i].w) {
					m -= a[i].w;
					res += a[i].a;
				}
			}
			ans = std::max(ans, res);
		}
		std::cout << ans << '\n';
	}
}