#include <iostream>

#define int long long
const int N = 5e4 + 5;
int n, q;
int l, r;
int ans;
int a[N], pre[N];
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}

inline void write(int x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}

struct SegTree {
	#define lc(x) ((x) << 1)
	#define rc(x) ((x) << 1 | 1)
	int tr[N << 2], tg[N << 2];
	void pushup(int u) {
		tr[u] = tr[lc(u)] + tr[rc(u)];
	} 
	void pushdown(int u) {
		if (tg[u]) {
			tr[lc(u)] = std::max(tr[lc(u)], tg[u]), tr[rc(u)] = std::max(tr[rc(u)], tg[u]);
			tg[lc(u)] = std::max(tg[lc(u)], tg[u]), tg[rc(u)] = std::max(tg[rc(u)], tg[u]);
			tg[u] = 0;
		} 
	} 
	void modify(int l, int r, int x, int u = 1, int _l = 1, int _r = n) {
		if (_l >= l && _r <= r) {
			tr[u] = std::max(tr[u], x);
			tg[u] = std::max(tg[u], x);
			return;
		} 
		int mid = _l + _r >> 1;
		pushdown(u);
		if (l <= mid) modify(l, r, x, lc(u), _l, mid);
		if (r > mid) modify(l, r, x, rc(u), mid + 1, _r);
		pushup(u);
	} 
	int query(int p, int u = 1, int _l = 1, int _r = n) {
		if (_l == _r) 
			return tr[u];
		int mid = _l + _r >> 1;
		pushdown(u);
		if (l <= mid) return query(p, lc(u), _l ,mid);
		else return query(p, rc(u), mid + 1, _r);
	}
}tr;

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; i++) 
		a[i] = read(), pre[i] = pre[i - 1] + a[i];
	q = read();
	l = read(), r = read();
	for (int i = 1; i <= n; i++) 
		for (int j = 1; j <= n; j++) {
			if (j - i + 1 < l || j - i + 1 > r) continue;
			int val = pre[r] - pre[l - 1];
			tr.modify(l, r, val);
		} 
	for (int i = 1; i <= n; i++) 
		ans ^= (unsigned long long)(i * tr.query(i));
	write(ans);
	putchar('\n');
	fclose(stdin);
	fclose(stdout);
	return 0;
}

