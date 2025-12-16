#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = l; i <= r; i ++)
#define per(i, r, l) for (int i = r; i >= l; i --)
#define lc x << 1
#define rc x << 1 | 1
#define int long long

using namespace std;

const int maxn = 3005;

int n, q, a[maxn], sum[maxn];
int c[maxn][maxn];
bool asd;
struct Ttt {
	int t[maxn << 2];
	void build(int x, int l, int r) {
		t[x] = -1e16;
		if (l == r) return ;
		int mid = (l + r) >> 1;
		build(lc, l, mid), build(rc, mid + 1, r);
	}
	void modify (int x, int l, int r, int ql, int qr, int k) {
		if (ql <= l && r <= qr) return t[x] = max(t[x], k), void();
		int mid = (l + r) >> 1;
		if (ql <= mid) modify(lc, l, mid, ql, qr, k);
		if (qr > mid) modify(rc, mid + 1, r, ql, qr, k);
		return ;
	}
	int qry (int x, int l, int r, int p) {
		if (l == r) return t[x];
		int mid = (l + r) >> 1;
		if (p <= mid) return max(t[x], qry(lc, l, mid, p));
		return max(t[x], qry(rc, mid + 1, r, p));
	}
	void build (int x, int l, int r, int pos) {
		if (l == r) {
			t[x] = c[pos][l];
			return ;
		}
		int mid = (l + r) >> 1;
		build(lc, l, mid, pos), build(rc, mid + 1, r, pos);
		t[x] = max(t[lc], t[rc]);
	}
	int query (int x, int l, int r, int ql, int qr) {
		if (ql <= l && r <= qr)
			return t[x];
		int mid = (l + r) >> 1;
		if (qr <= mid) return query(lc, l, mid, ql, qr);
		if (ql > mid) return query(rc, mid + 1, r, ql, qr );
		return max(query(lc, l, mid, ql, qr), query(rc, mid + 1, r, ql, qr));
	}
} seg[maxn];


bool assd;

signed main() {
//	cout << (&assd - &asd) / 1024.0 /1024.0 << '\n';
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	rep(i, 1, n) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	rep(i, 1, n) seg[i].build(1, 1, n);
	rep(i, 1, n) {
		rep(j, 1, n - i + 1) 
			seg[i].modify(1, 1, n, j, j + i - 1, sum[j + i - 1] - sum[j - 1]);
	}
	rep(i, 1, n) {
		rep(j, 1, n) c[i][j] = seg[j].qry(1, 1, n, i);
//		rep(j, 1, n) cout << c[i][j] << ' ';
//		cout << '\n';
	}
	rep(i, 1, n) seg[i].build(1, 1, n, i);
	cin >> q;
	rep(i, 1, q) {
		int l, r;
		cin >> l >> r;
		unsigned long long t = 0, c;
		rep(i, 1, n) {
			c = seg[i].query(1, 1, n, l, r);
			c *= i;
			t ^= (c);
		}
		cout << t << '\n';
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/

