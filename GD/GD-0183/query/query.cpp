#define ffopen(s) \
cin.tie(0)->sync_with_stdio(0), cout.tie(0), cerr.tie(0); \
if (*#s) freopen(#s ".in", "r", stdin); \
if (*#s) freopen(#s ".out", "w", stdout); \
//
#include <bits/stdc++.h>
#define chkmax(x, y) ((x)=max((x),(y)))
#define chkmin(x, y) ((x)=min((x),(y)))
using namespace std;
using intl = long long;
using uintl = unsigned long long;
const intl N = 50000, Q = 1024, LGN = __lg(N), inf = 0x3f3f3f3f3f3f3f3f;
int n, q, lx[Q + 10], rx[Q + 10];
intl a[N + 10];
namespace TaskBF {
	bool isTaskBF() { return (intl) n * n * q <= 600000000; }
	intl st[N + 10][LGN + 3];
	intl stqry(int l, int r) {
		if (r < l) return inf;
		int d = __lg(r - l + 1);
		return min(st[l][d], st[r - (1 << d) + 1][d]);
	}
	uintl query(int l, int r) {
		uintl res = 0;
		for (int i = 1; i <= n; i++) {
			intl ma = -inf;
			for (int j = i; j <= i + r - 1 && j <= n; j++) {
				chkmax(ma, st[j][0] - stqry(max(0, j - r), min(i - 1, j - l)));
			}
			res ^= (uintl) i * ma;
		}
		return res;
	}
	int main() {
		for (int i = 1; i <= n; i++) st[i][0] = a[i];
		for (int j = 1; j <= __lg(n) + 1; j++) {
			for (int i = 0; i + (1 << j) - 1 <= n; i++) {
				st[i][j] = min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
			}
		}
		for (int i = 1; i <= q; i++) {
			cout << query(lx[i], rx[i]) << '\n';
		}
		return 0;
	}
}
namespace TaskA {
	bool isTaskA() {
		for (int i = 1; i <= q; i++) if (lx[i] != rx[i]) return false;
		return true;
	}
	struct SEG { intl sum, l, r; } seg[N + 10];
	intl st[N * 3 + 10]; int tn;
	void modify(int u, intl val) { st[u] = val; }
	void pushdown(int u) {
		if (st[u] != -inf) {
			modify(u << 1, st[u]);
			modify(u << 1 | 1, st[u]);
			st[u] = -inf;
		}
	}
	void update(int l, int r, intl val) {
		l += tn, r += tn + 1;
		for (int i = __lg(tn); i; i--) pushdown(l >> i), pushdown(r >> i);
		for (; l < r; l >>= 1, r >>= 1) {
			if (l & 1) modify(l++, val);
			if (r & 1) modify(--r, val);
		}
	}
	uintl query(int d) {
		int ps = 0;
		for (int i = 1; i + d - 1 <= n; i++) {
			int j = i + d - 1;
			seg[++ps] = {a[j] - a[i - 1], i, j};
		}
		sort(seg + 1, seg + ps + 1, [&](const SEG& x, const SEG& y) { return x.sum < y.sum; } );
		memset(st, 0xc0, (n + tn + 3) * sizeof(*st));
		for (int i = 1; i <= ps; i++) {
			update(seg[i].l, seg[i].r, seg[i].sum);
		}
		for (int i = 1; i < tn; i++) pushdown(i);
		uintl res = 0;
		for (int i = 1; i <= n; i++) {
			res ^= (uintl) i * st[i + tn];
		}
		return res;
	}
	int main() {
		for (tn = 1; tn <= n + 1; tn <<= 1);
		for (int i = 1; i <= q; i++) {
			cout << query(lx[i]) << '\n';
		}
		return 0;
	}
}
int main() { ffopen(query);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) a[i] += a[i - 1];
	cin >> q;
	for (int i = 1; i <= q; i++) cin >> lx[i] >> rx[i];
	if (TaskA::isTaskA()) return TaskA::main();
	if (TaskBF::isTaskBF()) return TaskBF::main();
	return 0;
}

