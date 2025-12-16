#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
const int N = 5e4 + 10;
int n, q;
int a[N];
int s[N];
int k[N];

struct seg_tree {
#define ls p << 1
#define rs ls | 1
	array<int, N * 4> val, valm;
	array<int, N * 4> tag;
	inline void maintain(int p) {
		val[p] = min(val[ls], val[rs]);
		valm[p] = max(valm[ls], valm[rs]);
	}
	inline void pushdown(int p) {
		if (tag[p] != numeric_limits<int>::min()) {
			tag[ls] = val[ls] = valm[ls] = tag[rs] = val[rs] = valm[rs] = tag[p];
			tag[p] = numeric_limits<int>::min();
		}
	}
	inline void build(int p, int l, int r) {
		tag[p] = numeric_limits<int>::min();
		if (l == r) {
			val[p] = valm[p] = numeric_limits<int>::min();
			return;
		}
		int mid = l + r >> 1;
		build(ls, l, mid);
		build(rs, mid + 1, r);
		maintain(p);
	}
	inline void update(int p, int l, int r, int s, int t, int k) {
		if (s <= l && r <= t && valm[p] < k) {
			tag[p] = val[p] = valm[p] = k;
			return;
		}
		pushdown(p);
		int mid = l + r >> 1;
		if (s <= mid && val[ls] < k)
			update(ls, l, mid, s, t, k);
		if (t > mid && val[rs] < k)
			update(rs, mid + 1, r, s, t, k);
		maintain(p);
	}
	inline void out(int p, int l, int r) {
		if (l == r) {
			k[l] = val[p];
			return;
		}
		pushdown(p);
		int mid = l + r >> 1;
		out(ls, l, mid);
		out(rs, mid + 1, r);
	}
#undef ls
#undef rs
} tr;

inline ull query(int l, int r) {
	tr.build(1, 1, n);
	// tr.out(1, 1, n);
	// for (int i = 1; i <= n; i++)
	// 	cout << k[i] << " \n"[i == n];
	for (int len = l; len <= r; len++) {
		for (int i = 0; i + len <= n; i++) {
			int sum = s[i + len] - s[i];
			// cout << i + 1 << ' ' << i + len << ' ' << sum << '\n';
			tr.update(1, 1, n, i + 1, i + len, sum);
			// tr.out(1, 1, n);
			// for (int i = 1; i <= n; i++)
			// 	cout << k[i] << " \n"[i == n];
		}
	}
	tr.out(1, 1, n);
	// for (int i = 1; i <= n; i++)
	// 	cout << k[i] << " \n"[i == n];
	ull ans = 0;
	for (int i = 1; i <= n; i++)
		ans ^= (ull)i * k[i];
	return ans;
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	partial_sum(a + 1, a + n + 1, s + 1);
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		cout << query(l, r) << '\n';
	}
}
// don't fight the music