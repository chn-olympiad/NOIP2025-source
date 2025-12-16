#include <algorithm>
#include <iostream>
#include <cstring>

typedef long long i64;
typedef unsigned long long u64;

const int N = 5e4 + 7, M = 17;

int n, m;
struct query { int l, r; } q[N];
i64 v[N];

auto upd = [](auto& x, auto&& y) { x = std::max(x, y); };
struct maintainer {

i64 f[M][N];

inline void init() {
	memset(f, 0xcf, sizeof f);
}

void modify(int x, int y, i64 z) {
	int k = std::__lg(y - x + 1);
	upd(f[k][y], z), upd(f[k][x+(1<<k)-1], z);
}

inline void pushdown() {
	for(int j = M-1; j; --j) {
		for(int i = (1 << j); i <= n; ++i) {
			upd(f[j-1][i], f[j][i]), upd(f[j-1][i-(1<<(j-1))], f[j][i]);
		}
	}
}

inline i64 query(int x) {
	return f[0][x];
}

} mt;

i64 pre[N];

inline void solve1() {
	mt.init();
	auto& [l, r] = q[1];
	for(int t = l; t <= r; ++t) {
		for(int i = t; i <= n; ++i) {
			i64 sum = pre[i] - pre[i-t];
			mt.modify(i - t + 1, i, sum);
		}
	}
	mt.pushdown();
	u64 ans = 0;
	for(int i = 1; i <= n; ++i) {
		ans ^= i * u64(mt.query(i));
	}
	std::cout << ans << "\n";
}

inline void solveA() {
	for(int f = 1; f <= m; ++f) {
		int t = q[f].l;
		static std::pair<i64, int> q[N]; int ql = 1, qr = 0;
		u64 ans = 0;
		for(int i = t; i <= n; ++i) {
			if(i > t) {
				int j = i - t;
				while(q[ql].second < j) ++ql;
				ans ^= j * u64(q[ql].first);
			}
			i64 sum = pre[i] - pre[i-t];
			while(ql <= qr && q[qr].first <= sum) --qr;
			q[++qr] = {sum, i};
		}
		for(int j = n - t + 1; j <= n; ++j) {
			while(q[ql].second < j) ++ql;
			ans ^= j * u64(q[ql].first);
		}
		std::cout << ans << "\n";
	}
}

inline void solveB() {

}

int main() {
	freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
	std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
	std::cin >> n;
	for(int i = 1; i <= n; ++i) std::cin >> v[i];	
	for(int i = 1; i <= n; ++i) pre[i] = pre[i-1] + v[i];
	std::cin >> m;
	int flag1 = 1, flag2 = 1;
	for(int i = 1; i <= m; ++i) {
		auto& [l, r] = q[i];
		std::cin >> l >> r;
		flag1 &= l == r;	
		flag2 &= r <= 32;
	}
	// m = 1;
	if(n <= 1000 && m == 1) solve1();
	else if(flag1) solveA();
	else if(flag2) solveB();	
}
