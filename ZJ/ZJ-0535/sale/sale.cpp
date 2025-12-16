#include <bits/stdc++.h>

using ull = unsigned long long;

const ull maxn = 5005, mod = 998244353;

ull n, m;
ull a[maxn];

inline ull qpow(ull a, ull b) {
	if (b == 0)
		return 1;

	auto t = qpow(a, b >> 1);

	if (b & 1)
		return t * t % mod * a % mod;
	return t * t % mod;
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);

	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	int c, t;
	std::cin >> c >> t;

	while (t--) {
		std::cin >> n >> m;
		for (int i = 0; i < n; ++i)
			std::cin >> a[i];

		std::cout << qpow(2, n) << "\n";
	}
}
