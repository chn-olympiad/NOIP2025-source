// Goodbye OI

#include <bits/stdc++.h>

using i64 = long long;
using i128 = __int128;
using u128 = unsigned __int128;

constexpr i128 P = 18446744073709551615;

template <typename T>
T expow(T a, T b) {
	T res = 1;
	for (; b; b >>= 1) {
		if (b & 1)
			res = res * a;
		a = a * a;
	}
	return res;
}

template <typename T>
void write(T x) {
	if (x < 0) {
		x = -x;
		putchar('-');
	}
	if (x > 9)
		write(x / 10);
	putchar(x % 10 + '0');
}

constexpr int N = 5e4 + 7;

int n, q;
i64 a[N], s[N];
i128 ans[N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	std::cin >> n;
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	std::cin >> q;
	while (q--) {
		int _l, _r; std::cin >> _l >> _r;
		std::cout << s[_r] - s[_l - 1] << "\n";
	}
	return 0;
}

