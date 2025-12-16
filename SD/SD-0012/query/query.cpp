#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

constexpr i64 inf = 1E18;

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	int n;
	std::cin >> n;
	
	std::vector<int> a(n);
	for (int i = 0; i < n; i ++) {
		std::cin >> a[i];
	}
	
	int q;
	std::cin >> q;
	
	std::vector<std::pair<int, int>> qry(q);
	bool fA = true, fB = true;
	for (int i = 0; i < q; i ++) {
		int l, r;
		std::cin >> l >> r;
		fA &= l == r;
		fB &= r <= 32;
		qry[i] = {l, r};
	}
	
	std::vector<int> fa(n + 1);
	std::vector<i64> res(n);
	std::vector<std::pair<i64, int>> sums;
	sums.reserve(n);
	auto calc = [&](int len) {
		std::iota(fa.begin(), fa.end(), 0);
		i64 s = 0;
		sums.clear();
		for (int i = 0, j = 0; i + len <= n; i ++) {
			while (j < i + len) {
				s += a[j];
				++ j;
			}
			sums.push_back({s, i});
			s -= a[i];
		}
		std::sort(sums.begin(), sums.end(), std::greater<std::pair<i64, int>>());
		
		auto find = [&](int u) {
			while (fa[u] != u) {
				u = fa[u] = fa[fa[u]];
			}
			return u;
		};
		for (auto _ : sums) {
			i64 s;
			int l;
			std::tie(s, l) = _;
			int p = l;
			while ((p = find(p)) < l + len) {
				res[p] = s;
				fa[p] = p + 1;
			}
		}
		return;
	};
	
	if (fA) {
		for (int i = 0; i < q; i ++) {
			calc(qry[i].first);
			u64 ans = 0;
			for (int j = 0; j < n; j ++) {
				ans ^= (u64)(res[j] * (j + 1));
			}
			std::cout << ans << '\n';
		}
		return 0;
	}
	
	if (fB) {
		std::vector<std::vector<i64>> S(33);
		for (int i = 1; i <= 32; i ++) {
			calc(i);
			S[i] = res;
		}
		std::array<std::array<u64, 33>, 33> ans;
		for (int l = 1; l <= 32; l ++) {
			std::fill(res.begin(), res.end(), -inf);
			for (int r = l; r <= 32; r ++) {
				for (int i = 0; i < n; i ++) {
					res[i] = std::max(res[i], S[r][i]);
				}
				u64 Ans = 0;
				for (int i = 0; i < n; i ++) {
					Ans ^= (u64)(res[i] * (i + 1));
				}
				ans[l][r] = Ans;
			}
		}
		for (int i = 0; i < q; i ++) {
			std::cout << ans[qry[i].first][qry[i].second] << '\n';
		}
		return 0;
	}
	
	const int B = std::sqrt(n);
	std::vector<std::vector<i64>> S((n + B) / B + 1);
	for (int l = 0, r = std::min(n, B); l <= n; l += B, r = std::min(n, r + B)) {
		S[l / B].resize(n, -inf);
		for (int i = l; i < r; i ++) {
			calc(i);
			for (int j = 0; j < n; j ++) {
				S[l / B][j] = std::max(S[l / B][j], res[j]);
			}
		}
	}
	std::vector<i64> ans(n);
	for (int _ = 0; _ < q; _ ++) {
		std::fill(ans.begin(), ans.end(), -inf);
		const int l = qry[_].first, r = qry[_].second;
		int bl = l / B, br = r / B;
		if (bl == br) {
			for (int i = l; i <= r; i ++) {
				calc(i);
				for (int j = 0; j < n; j ++) {
					ans[j] = std::max(ans[j], res[j]);
				}
			}
		} else {
			for (int i = l; i < (bl + 1) * B; i ++) {
				calc(i);
				for (int j = 0; j < n; j ++) {
					ans[j] = std::max(ans[j], res[j]);
				}
			}
			for (int i = br * B; i <= r; i ++) {
				calc(i);
				for (int j = 0; j < n; j ++) {
					ans[j] = std::max(ans[j], res[j]);
				}
			}
			for (int i = bl + 1; i < br; i ++) {
				for (int j = 0; j < n; j ++) {
					ans[j] = std::max(ans[j], S[i][j]);
				}
			}
		}
		u64 Ans = 0;
		for (int j = 0; j < n; j ++) {
			Ans ^= (u64)(ans[j] * (j + 1));
		}
		std::cout << Ans << '\n';
	}

	return 0;
}

