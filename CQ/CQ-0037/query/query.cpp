#include <cstdio>
#include <algorithm>
using i32 = int;
using i64 = long long;
using u64 = unsigned long long;
constexpr i32 N = 5E4;
i32 n, q, a[N + 1];
i64 s[N + 1];
i64 ans[N + 1];
struct SGT {
	struct {
		i64 add = -1e18;
	} tr[N * 4];
	void apply(i32 p, i64 add) noexcept {
		tr[p].add = std::max(tr[p].add, add);
	}
	void push(i32 p) noexcept {
		apply(p << 1, tr[p].add), apply(p << 1 | 1, tr[p].add), tr[p].add = -1e18;
	}
	void update(i32 p, i32 l, i32 r, i32 ql, i32 qr, i64 add) noexcept {
		if (ql <= l && r <= qr) return apply(p, add);
		push(p);
		auto&& mid = l + r >> 1;
		if (ql <= mid) update(p << 1, l, mid, ql, qr, add);
		if (qr > mid) update(p << 1 | 1, mid + 1, r, ql, qr, add);
	}
	// void cover(i32 p, i32 l, i32 r, i32 ql, i32 qr) noexcept {
	// 	if (l == r) {
	// 		fprintf(stderr, "cover %d %d\n", l, tr[p].add);
	// 		return void(ans[l] = std::max(ans[r], tr[p].add));
	// 	}
	// 	push(p);
	// 	auto&& mid = l + r >> 1;
	// 	if (ql <= mid) cover(p << 1, l, mid, ql, qr);
	// 	if (qr > mid) cover(p << 1 | 1, mid + 1, r, ql, qr);
	// 	// if (ql <= l && r <= qr) {
	// 	// }
	// }
	void build(i32 p, i32 l, i32 r) noexcept {
		tr[p].add = -1e18;
		if (l == r) return;
		auto&& mid = l + r >> 1;
		build(p << 1, l, mid);
		build(p << 1 | 1, mid + 1, r);
	}
	void work(i32 p, i32 l, i32 r) noexcept {
		if (l == r) return void(ans[l] = tr[p].add);
		push(p);
		auto&& mid = l + r >> 1;
		work(p << 1, l, mid);
		work(p << 1 | 1, mid + 1, r);
	}
} sgt;
signed main() noexcept {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (i32 i = 1; i <= n; ++i) scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
	scanf("%d", &q);
	for (i32 L, R; q; --q) {
		scanf("%d%d", &L, &R);
		sgt.build(1, 1, n);
		// for (i32 i = 1; i <= n; ++i) sgt.update(1, 1, n, i, i, s[i]);
		for (i32 i = 1; i <= n; ++i) ans[i] = -1e18;
		for (i32 l = 1; l <= n; ++l) {
			for (i32 r = l + L - 1; r <= l + R - 1 && r <= n; ++r) {
				sgt.update(1, 1, n, l, r, s[r] - s[l - 1]);
				// for (i32 k = l; k <= r; ++k) ans[k] = std::max(ans[k], s[r] - s[l - 1]);
			}
			// sgt.cover(1, 1, n, l + L - 1, std::min(n, l + R - 1));
			// sgt.update(1, 1, n, l, n, -a[l]);
			// for (i32 i = 1; i <= n; ++i) fprintf(stderr, "%d%c", ans[i], " \n"[i == n]);
		}
		sgt.work(1, 1, n);
		i64 res = 0;
		for (i32 i = 1; i <= n; ++i) res ^= 1ull * i * ans[i];
		printf("%llu\n", res);
	}
	return 0;
}