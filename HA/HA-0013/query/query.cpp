#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn = 5e4 + 5;

namespace bdykn {

int n, m, k, q, t, a[maxn];
ll sum[maxn];
int ql[maxn], qr[maxn];

void solve1() {
	for (int p = 1; p <= q; ++p) {
		ull ans = 0;
		for (int i = 1; i <= n; ++i) {
			ll res = -1e18;
			for (int len = ql[p]; len <= qr[p]; ++len) {
				for (int j = max(1, i - len + 1), t = min(i, n - len + 1); j <= t; ++j) {
					res = max(res, sum[j + len - 1] - sum[j - 1]);
				}
			}
			ans ^= (ull) res * i;
		}
		cout << ans << '\n';
	}
}

struct segtree {
	#define mid ((l + r) >> 1)
	#define lc (p << 1)
	#define rc ((p << 1) | 1)
	ll val[maxn * 4], tag[maxn * 4];
	
	void build() {
		memset(val, 0xcf, sizeof(val));
	}
	
	void spread(int p) {
		val[lc] = max(val[lc], tag[p]);
		val[rc] = max(val[rc], tag[p]);
		tag[p] = -1e18;
	}
	
	void change(int p, int l, int r, int s, int t, ll v) {
		if (s <= l && r <= t) {
			val[p] = max(val[p], v);
			tag[p] = max(tag[p], v);
			return;
		}
		spread(p);
		if (s <= mid) change(lc, l, mid, s, t, v);
		if (t > mid) change(rc, mid + 1, r, s, t, v);
		val[p] = max(val[lc], val[rc]);
	}
	
	ll ask(int p, int l, int r, int x) {
		if (l == r) return val[p];
		spread(p);
		return x <= mid ? ask(lc, l, mid, x) : ask(rc, mid + 1, r, x);
	}
} seg;

void solve2() {
	for (int p = 1; p <= q; ++p) {
		ull ans = 0;
		seg.build();
		int len = ql[p];
		for (int i = len; i <= n; ++i) {
			seg.change(1, 1, n, i - len + 1, i, sum[i] - sum[i - len]);
		}
		for (int i = 1; i <= n; ++i) {
			ans ^= (ull) seg.ask(1, 1, n, i) * i;
		}
		cout << ans << '\n';
	}
}

void main() {
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
	cin >> q;
	int maxlr = 0;
	for (int i = 1; i <= q; ++i) {
		cin >> ql[i] >> qr[i];
		maxlr = max(maxlr, qr[i] - ql[i]);
	}
	solve1();
}

}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	bdykn::main(); 
	cout.flush();
	fclose(stdin); fclose(stdout);
	return 0;
}
