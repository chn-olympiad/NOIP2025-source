#include <bits/stdc++.h>

using i64 = long long;

constexpr int N = 5005, P = 998244353;

i64 power(i64 a, int b) {
	i64 res = 1;
	for (; b; b /= 2, a = a * a % P) if (b % 2) res *= a;
	return res;
}

i64 binom[N][N];
int n, m, a[N];

void solve() {
	std::cin >> n >> m;
	for (int i = 0; i < n; i++) std::cin >> a[i];
	
	std::sort(a, a + n);

	if (m == 1) {
		std::cout << power(2, n) << "\n";
		return ;
	}

	i64 ways = 0;
	for (int i = 0; i < n; i++) {
		int f = std::lower_bound(a, a + n, a[i] / 2 + 1) - a;
		int ex = m + 1 - (n - i + 1);
		
		for (int j = f; j < i; j++) {
			for (int k = 0; k < f; k++) {
				if (a[k] + a[j] < a[i]) {
					for (int u = 0; u <= i - j - 1; u++) {
						for (int p = 0; p <= n - i - 1; p++) {
							if ((u + p) % 2 == m % 2 && u + (n - i - 1 - p) == ex - 1) {
								(ways += power(2, k) * binom[i - j - 1][u] % P * binom[n - i - 1][p] % P) %= P;			
							}
						} 
					}
				}
			}
			if (a[j] < a[i]) {
				for (int u = 0; u <= i - j - 1; u++) {
					for (int p = 0; p <= n - i - 1; p++) {
						if ((u + p) % 2 == m % 2 && u + (n - i - 1 - p) == ex - 1) {
							(ways += binom[i - j - 1][u] % P * binom[n - i - 1][p] % P) %= P;			
						}
					} 
				}
			}
		}
	}

	std::cout << (power(2, n) - ways + P) % P << "\n";
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	binom[0][0] = 1;
	for (int i = 1; i < N; i++) {
		binom[i][0] = binom[i][i] = 1;
		for (int j = 1; j < i; j++) binom[i][j] = (binom[i - 1][j] + binom[i - 1][j - 1]) % P;
	}

	int c, t;
	std::cin >> c >> t;

	while (t--) solve();

	return 0;
}
