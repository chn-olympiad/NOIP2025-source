#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

constexpr u32 Mod = 998244353U;

constexpr int N = 5E3 + 5;
u32 pw2[N], fac[N], ifac[N];

constexpr u32 add(const u32& x, const u32& y) {
	return (x + y >= Mod) ? (x + y - Mod) : (x + y);
}
constexpr u32 del(const u32& x, const u32& y) {
	return (x - y >= Mod) ? (x - y + Mod) : (x - y);
}
u32& cadd(u32& x, const u32& y) {
	return x = add(x, y);
}

u32 qpow(u32 a, i64 b) {
	u32 ans = 1;
	for (; b; b >>= 1, a = 1ULL * a * a % Mod) {
		if (b & 1) {
			ans = 1ULL * ans * a % Mod;
		}
	}
	return ans;
}

void init() {
	const int n = 5e3;
	pw2[0] = 1;
	for (int i = 1; i <= n; i ++) {
		pw2[i] = add(pw2[i - 1], pw2[i - 1]);
	}
	
	fac[0] = 1;
	for (int i = 1; i <= n; i ++) {
		fac[i] = 1ULL * fac[i - 1] * i % Mod;
	}
	ifac[n] = qpow(fac[n], Mod - 2);
	for (int i = n - 1; i >= 0; i --) {
		ifac[i] = 1ULL * ifac[i + 1] * (i + 1) % Mod;
	}
}

u32 binom(int n, int m) {
	if (n < 0 || m < 0 || m > n) {
		return 0;
	}
	return 1ULL * fac[n] * ifac[m] % Mod * ifac[n - m] % Mod;
}

void solve() {
	int n, m;
	std::cin >> n >> m;
	
	std::vector<int> a(n);
	for (int i = 0; i < n; i ++) {
		std::cin >> a[i];
	}
	
	if (m == 1) {
		std::cout << pw2[n] << '\n';
		return;
	}
	
	std::sort(a.begin(), a.end(), std::greater<int>());
	
	auto calc = [&](int n, int m, int k) {
		return binom(n + m, k - n);
	};
	
	u32 ans = 0;
	for (int i = 0; i < n; i ++) {
		for (int k = i + 1, j = n; k < n; k ++) {
			if (2 * a[k] <= a[i]) {
				break;
			}
			const int lim = std::min(a[i] / 2, a[i] - a[k] - 1);
			j = std::max(j, k + 1);
			while (j > k + 1 && a[j - 1] <= lim) {
				-- j;
			}
			ans = (ans + 1ULL * calc(i, k - i - 1, m - 2) * del(pw2[n - j], 1)) % Mod;
			if (a[i] > a[k]) {
				cadd(ans, calc(i, k - i - 1, m - 2));
			}
		}
	}
	
	std::cout << del(pw2[n], ans) << '\n';
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	int c, t;
	std::cin >> c >> t;
	
	init();
	
	while (t --) {
		solve();
	}

	return 0;
}

