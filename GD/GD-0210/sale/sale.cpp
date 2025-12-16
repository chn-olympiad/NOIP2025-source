#include <algorithm>
#include <iostream>

const int MOD = 998244353;
typedef long long i64;
struct mi {
	int x; mi(){} mi(int _x): x(_x) {}
	inline int load() { return x; }
};
auto gmod = [](auto&& x) { return x - (x >= MOD) * MOD; };
inline mi operator+ (const mi& x, const mi& y) { return gmod(x.x + y.x); }
inline mi operator- (const mi& x, const mi& y) { return gmod(x.x +MOD - y.x); }
inline mi operator* (const mi& x, const mi& y) { return 1ull * x.x * y.x %MOD; }
inline void operator+= (mi& x, const mi& y) { x.x += y.x, x.x -= (x.x >= MOD) * MOD; }
inline void operator-= (mi& x, const mi& y) { x.x += MOD-y.x, x.x -= (x.x >= MOD) * MOD; }
inline void operator*= (mi& x, const mi& y) { x.x = 1ull * x.x * y.x %MOD; }

mi fpow(mi x, int k) {
	mi res = 1;
	for(; k; k >>= 1, x *= x)
		if(k & 1) res *= x;
	return res;
}

const int N = 5e3 + 7;

int n, m, v[N], w[N];
int flag;

inline int calc() {
	// int max = 0;
	// for(int i = 0; i < (1 << n); ++i) {
	// 	int cost = 0, sum = 0;
	// 	for(int j = 1; j <= n; ++j) {
	// 		if(i >> (j - 1) & 1) cost += w[j], sum += v[j];
	// 	}
	// 	if(cost <= m) max = std::max(max, sum);
	// }
	static std::pair<int, int> tmp[N];
	for(int i = 1; i <= n; ++i) tmp[i] = { v[i] * 2 / w[i], v[i] };
	std::sort(tmp + 1, tmp + n + 1, std::greater<std::pair<int, int>>());
	int k = m; static std::pair<int, int> stk[N]; int top = 0;
	i64 sum = 0;
	for(int i = 1; i <= n; ++i) {
		auto& [a, b] = tmp[i];
		int c = b * 2 / a;	
		if(c <= k) stk[++top] = {c, i}, k -= c, sum += b;
	}
	// if(mode) {
	// 	if(sum != max) {
	// 		return 1;
	// 	}
	// 	return 0;
	// }
	auto p2 = stk[top];
	int p = top; while(p > 0 && stk[p].first != 1) --p;
	if(p) {
		auto p3 = stk[p];
		if(k == 1 && p2.second < n && tmp[p2.second + 1].second > tmp[p3.second].second)
			return 1;
	}
	if(top <= 1) return 0;
	if(p2.first != 1) return 0;

	int q = top - 1; while(q > 0 && stk[q].first != 1) --q;
	if(q) {
		auto p1 = stk[q];
		if(stk[top-1].second + 1 < p2.second) {
			if(tmp[stk[top-1].second + 1].second > tmp[p1.second].second + tmp[p2.second].second) return 1;
		}
	}
	return 0;
}

inline void solve() {
	std::cin >> n >> m;
	for(int i = 1; i <= n; ++i) std::cin >> v[i];
	mi all = fpow(2, n);
	if(m <= 1) {
		std::cout << all.load() << "\n";
		return ;
	}
	int ans = 0;
	for(int i = 0; i < (1 << n); ++i) {
		for(int j = 1; j <= n; ++j) w[j] = (i >> (j-1) & 1) ? 2 : 1;
		flag = i;
		// if(calc(1) != calc(0)) std::cerr << i << "\n";
		ans += calc();
	}
	std::cout << (all-ans).load() << "\n";
}

int main() {
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
	int c, t; std::cin >> c >> t;
	while(t--) {
		solve();
	}
}
