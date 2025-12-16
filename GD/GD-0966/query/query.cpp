#include <bits/stdc++.h>
//#define ONLINE_JUDGE
#define FILENAME "query" 
#define cInt const int& 

typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5, M = 3e3 + 5;
int n, q;
int a[N];
ll sum[N];
int L[N], R[N];

signed main() {
#ifndef ONLINE_JUDGE
	freopen(FILENAME ".in", "r", stdin);
	freopen(FILENAME ".out", "w", stdout);
#endif
	
	std::cin.tie(0);
	std::cout.tie(0);
	std::ios::sync_with_stdio(0);
	
	std::cin >> n;
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	std::cin >> q;
	ll max_r = 0;
	bool flagA = 1;
	for (int i = 1; i <= q; ++i) std::cin >> L[i] >> R[i], max_r = std::max(max_r, 1ll * R[i]), flagA &= L[i] == R[i];
//	std::cerr << max_r << '\n';
	if (flagA) {
		std::vector<ll> lazy((n << 2) + 5, -1e18);
		auto modify = [&](auto &&self, std::vector<ll> &lazy, cInt u, cInt l, cInt r, cInt x, cInt y, const ll& k) {
			if (x <= l && r <= y) {
				lazy[u] = std::max(lazy[u], k);
				return;
			}
			int mid = (l + r) >> 1;
			if (x <= mid) self(self, lazy, u << 1, l, mid, x, y, k);
			if (y > mid) self(self, lazy, u << 1 | 1, mid + 1, r, x, y, k);
		};
		auto query = [&](auto &&self, const std::vector<ll> &lazy, cInt u, cInt l, cInt r, cInt x, ll tag) {
			tag = std::max(tag, lazy[u]);
			if (l == r) return tag;
			int mid = (l + r) >> 1;
			if (x <= mid) return self(self, lazy, u << 1, l, mid, x, tag);
			else return self(self, lazy, u << 1 | 1, mid + 1, r, x, tag);
		};
		
		int l, r;
		ull ans = 0;
		for (int qq = 1; qq <= q; ++qq) {
			l = L[qq], r = R[qq];
			// l == r
			for (int i = 1; i + l - 1 <= n; ++i) {
				modify(modify, lazy, 1, 1, n, i, i + l - 1, sum[i + l - 1] - sum[i - 1]);
			}
			ans = 0;
			for (int i = 1; i <= n; ++i) {
				ll ki = query(query, lazy, 1, 1, n, i, -1e18);
				ans ^= ((ull)ki * i);
			}
			std::fill(lazy.begin(), lazy.end(), -1e18);
			std::cout << ans << '\n';
		}
	} else {
		std::vector<std::vector<ll>> lazy(max_r + 5, std::vector<ll>((n << 2) + 5, -1e18)), tab(max_r + 5, std::vector<ll>(n + 5));
		auto modify = [&](auto &&self, std::vector<ll> &lazy, cInt u, cInt l, cInt r, cInt x, cInt y, const ll& k) {
			if (x <= l && r <= y) {
				lazy[u] = std::max(lazy[u], k);
				return;
			}
			int mid = (l + r) >> 1;
			if (x <= mid) self(self, lazy, u << 1, l, mid, x, y, k);
			if (y > mid) self(self, lazy, u << 1 | 1, mid + 1, r, x, y, k);
		};
		auto query = [&](auto &&self, const std::vector<ll> &lazy, cInt u, cInt l, cInt r, cInt x, ll tag) {
			tag = std::max(tag, lazy[u]);
			if (l == r) return tag;
			int mid = (l + r) >> 1;
			if (x <= mid) return self(self, lazy, u << 1, l, mid, x, tag);
			else return self(self, lazy, u << 1 | 1, mid + 1, r, x, tag);
		};
		
		for (int k = 1; k <= max_r; ++k) {
			for (int j = 1; j + k - 1 <= n; ++j) {
				modify(modify, lazy[k], 1, 1, n, j, j + k - 1, sum[j + k - 1] - sum[j - 1]);
			}
		}
		for (int i = 1; i <= max_r; ++i) {
			for (int j = 1; j <= n; ++j) {
				tab[i][j] = query(query, lazy[i], 1, 1, n, j, -1e18);
			}
		}
		
		int l, r;
		ull ans = 0;
		for (int qq = 1; qq <= q; ++qq) {
			l = L[qq], r = R[qq];
			ans = 0;
			for (int i = 1; i <= n; ++i) {
				ll ki = -1e18;
				for (int j = l; j <= r; ++j) {
					ki = std::max(ki, tab[j][i]);
				}
//				std::cerr << "KI of " << i << ": " << ki << '\n';
				ans ^= ((ull)ki * i);
			}
			std::cout << ans << '\n';
		}
	}
	
	return 0;
}
	
