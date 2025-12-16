#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
const int N = 5e4 + 6;
const ll INF = 1e18;
int a[N];
ll fix[N];

struct Segment { // max
	ll max_val[N << 2];
	ll tag[N << 2];

	#define ls(rt) ((rt) << 1)
	#define rs(rt) ((rt) << 1 | 1)

	void pushup(int rt) {
		max_val[rt] = max(max_val[ls(rt)], max_val[rs(rt)]);
	}

	void pushdown(int rt) {
		if (tag[rt] != -INF) {
			tag[ls(rt)] = max(tag[ls(rt)], tag[rt]);
			tag[rs(rt)] = max(tag[rs(rt)], tag[rt]);
			max_val[ls(rt)] = max(max_val[ls(rt)], max_val[rt]);
			max_val[rs(rt)] = max(max_val[rs(rt)], max_val[rt]);

			tag[rt] = -INF;
		}
	}

	// 对 [ql, qr] 的值取 max
	void modify(int ql, int qr, ll val, int rt, int l, int r) {
		if (ql <= l && r <= qr) {
			max_val[rt] = max(max_val[rt], val);
			tag[rt] = max(tag[rt], val);
			return;
		}
		pushdown(rt);
		int mid = (l + r) >> 1;
		if (ql <= mid) modify(ql, qr, val, ls(rt), l, mid);
		if (qr > mid) modify(ql, qr, val, rs(rt), mid + 1, r);
		// pushup(rt);
	}

	ll query(int pos, int rt, int l, int r) {
		if (l == r && pos == l) {
			return max_val[rt];
		}
		pushdown(rt);
		int mid = (l + r) >> 1;
		if (pos <= mid) return query(pos, ls(rt), l, mid);
		if (pos > mid) return query(pos, rs(rt), mid + 1, r);
		return -INF;
	}

	void reset(int n) {
		for (int i = 0; i <= (n << 2); i++) {
			max_val[i] = -INF;
			tag[i] = -INF;
		}
	}

	void print(int n) {
		fprintf(stderr, "%s\n", "seq: ");
		for (int i = 1; i <= n; i++) {
			fprintf(stderr, "%lld%c", query(i, 1, 1, n), " \n"[i == n]);
		}
	}
} seg;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);

	int n;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		fix[i] = fix[i-1] + a[i];
	}

	int q;
	cin >> q;
	while (q--) {
		seg.reset(n);
		int L, R;
		cin >> L >> R;
		ull ans = 0;
		for (int len = L; len <= R; len++) {
			for (int l = 1, r = l + len - 1; r <= n; l++, r++) {
				seg.modify(l, r, fix[r] - fix[l-1], 1, 1, n);
				// fprintf(stderr, "modify: [%d, %d] with %lld\n", l, r, fix[r] - fix[l-1]);
				// seg.print(n);
			}
		}
		for (int i = 1; i <= n; i++) {
			ans ^= (ull)i * seg.query(i, 1, 1, n);
		}
		cout << ans << '\n';
	}

	return 0;
}