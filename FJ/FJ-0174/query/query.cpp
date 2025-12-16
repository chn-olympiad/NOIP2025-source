#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef unsigned long long ULL;

const int MAXN = 5e4 + 5;
const LL INF = 1e18;

int n, q;
int a[MAXN];
int L[MAXN], R[MAXN];
LL sum[MAXN], k[MAXN];

#define ls(x) (x << 1)
#define rs(x) ((x << 1) | 1)

LL maxn[MAXN << 2], tag[MAXN << 2];

void push_up(int p) {
	maxn[p] = max(maxn[ls(p)], maxn[rs(p)]);
}

void build(int p, int l, int r) {
	tag[p] = -INF;
	if (l == r) {
		maxn[p] = -INF;
		return;
	}
	int mid = (l + r) >> 1;
	build(ls(p), l, mid);
	build(rs(p), mid + 1, r);
	push_up(p);
}

void push_down(int p) {
	if (tag[p] != -INF) {
		maxn[ls(p)] = max(maxn[ls(p)], tag[p]);
		maxn[rs(p)] = max(maxn[rs(p)], tag[p]);
		tag[ls(p)] = max(tag[ls(p)], tag[p]);
		tag[rs(p)] = max(tag[rs(p)], tag[p]);
		tag[p] = -INF;
	}
}

void update(int p, int nl, int nr, int l, int r, LL v) {
	if (nl <= l && r <= nr) {
		maxn[p] = max(maxn[p], v);
		tag[p] = max(tag[p], v);
		return;
	}
	int mid = (l + r) >> 1;
	push_down(p);
	if (nl <= mid)
		update(ls(p), nl, nr, l, mid, v);
	if (mid < nr)
		update(rs(p), nl, nr, mid + 1, r, v);
	push_up(p);
}

LL query(int p, int l, int r, int x) {
	if (l == r) {
		return maxn[p];
	}
	int mid = (l + r) >> 1;
	push_down(p);
	if (x <= mid)
		return query(ls(p), l, mid, x);
	return query(rs(p), mid + 1, r, x);
}

int main(void) {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	for (int id = 1; id <= q; ++id) {
		cin >> L[id] >> R[id];
		for (int i = 1; i <= n; ++i)
			k[i] = -INF;
		if (L[id] == R[id]) {
			build(1, 1, n);
			for (int l = 1, r = l + L[id] - 1; r <= n; ++l, ++r) {
				LL g = sum[r] - sum[l - 1];
				update(1, l, r, 1, n, g);
			}
			ULL ans = 0;
			for (int i = 1; i <= n; ++i)
				ans ^= (ULL)i * (ULL)(query(1, 1, n, i));
			cout << ans << '\n';
			continue;
		}
		build(1, 1, n);
		for (int len = L[id]; len <= R[id]; ++len) {
			for (int l = 1, r = l + len - 1; r <= n; ++l, ++r) {
				LL g = sum[r] - sum[l - 1];
				update(1, l, r, 1, n, g);
			}
		}
		ULL ans = 0;
		for (int i = 1; i <= n; ++i)
			ans ^= (ULL)i * (ULL)(query(1, 1, n, i));
		cout << ans << '\n';
	}
	return 0;
}
