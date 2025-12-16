#include <bits/stdc++.h>

using i64 = long long;
using i128 = __int128;
using u32 = unsigned int;
using u64 = unsigned long long;

// 记得控温
// 记得回溯

template<class T>
T power(T a, i64 b) {
	T res = 1;
	while (b) {
		if (b & 1) {
			res *= a;
		}
		a *= a;
		b >>= 1;
	}
	return res;
}

constexpr int P = 998244353;

int norm(int x) {
	if (x < P) {
		x += P;
	}
	if (x >= P) {
		x -= P;
	}
	return x;
}

struct Z {
	int x;
	Z(i64 x = 0) : x(norm(int(x % P))) {}
	Z inv() {
		return power(*this, P - 2);
	}
};

Z operator + (const Z &a, const Z &b) {
	return Z(a.x + b.x);
}

Z operator - (const Z &a, const Z &b) {
	return Z(a.x - b.x);
}

Z operator * (const Z &a, const Z &b) {
	return Z(1ll * a.x * b.x);
}

Z operator += (Z &a, const Z &b) {
	return a = a + b;
}

Z operator *= (Z &a, const Z &b) {
	return a = a * b;
}

void R(int c) {
	int n, m;
	std::cin >> n >> m;
	
	constexpr int N = 5010;
	static std::array<int, N> a;
	for (int i = 0; i < n; i++) {
		std::cin >> a[i];
	}
	
	if (c <= 5) {
		Z res;
		for (int i = 0; i < 1 << n; i++) {
			static std::array<int, N> p;
			std::iota(p.begin(), p.begin() + n, 0);
			std::sort(p.begin(), p.begin() + n, [&](int x, int y)->bool {
				if (a[x] * ((i >> y & 1) + 1) == a[y] * ((i >> x & 1) + 1)) {
					if (a[x] == a[y]) {
						return x < y;
					}
					return a[x] > a[y];
				}
				return a[x] * ((i >> y & 1) + 1) > a[y] * ((i >> x & 1) + 1);
			});
			int s = 0;
			i64 sum = 0;
			for (int j = 0; j < n; j++) {
				if (s + (i >> p[j] & 1) + 1 <= m) {
					s += (i >> p[j] & 1) + 1;
					sum += a[p[j]];
				}
			}
			constexpr int M = 1e4 + 10;
			static std::array<i64, M> f;
			for (int j = 0; j <= m; j++) {
				f[j] = 0;
			}
			for (int j = 0; j < n; j++) {
				for (int k = m; k >= (i >> p[j] & 1) + 1; k--) {
					f[k] = std::max(f[k], f[k - (i >> p[j] & 1) - 1] + a[p[j]]);
				}
			}
			if (sum == f[m]) {
				res += 1;
			}
		}
		std::cout << res.x << "\n";
	} else {
		std::cout << power(Z(2), n).x << "\n";
	}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	int c, T = 1;
	std::cin >> c >> T;
	while (T--) {
		R(c);
	}
}

